#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "SwitchableInterface.generated.h"

UINTERFACE(MinimalAPI)
class USwitchableInterface : public UInterface
{
	GENERATED_BODY()
};

class MYPROJECT_API ISwitchableInterface
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Gimmick")
	void OnActivate();

	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interact")
	FText GetInteractPrompt();
};