// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"
#include "Engine/Engine.h" // Gengine 및 디버깅 메시지 관련 헤더

/*
1. Turn, Move 함수를 만들고 함수를 호출하여 10회 랜덤으로 회전 및 이동 합니다
2. 매번 이동시 현재 좌표를 출력 합니다.
3. 로그 출력은 * *AddOnScreenDebugMessage * *를 활용합니다.
*/

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();
	FVector ActorLocation = GetActorLocation();

	SetActorLocation(FVector(0.f, 50.0f, 0.f));

	for (int i = 0; i < 10; i++)
	{
		Move();
		Turn();
	}
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AMyActor::Move()
{
	FVector CurrentLocation = GetActorLocation();

	// 랜덤 값 => FMath::FRandRange 활용
	float RandX = FMath::FRandRange(-100.f, 100.f);
	float RandY = FMath::FRandRange(-100.f, 100.f);

	// 새로운 위치 설정
	FVector NewLocation = CurrentLocation + FVector(RandX, RandY, 0.f);
	SetActorLocation(NewLocation);

	// 로그 출력 (매번 이동 시 좌표)
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green,
			FString::Printf(TEXT("New Location: X=%.2f, Y=%.2f, Z=%.2f"),
				NewLocation.X, NewLocation.Y, NewLocation.Z));
	}
}

void AMyActor::Turn()
{
	float RandYaw = FMath::FRandRange(0.f, 360.f);

	FRotator NewRotation = FRotator(0.f, RandYaw, 0.f);
	SetActorRotation(NewRotation);
}



