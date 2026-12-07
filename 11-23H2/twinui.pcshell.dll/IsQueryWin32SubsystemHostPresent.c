/*
 * XREFs of IsQueryWin32SubsystemHostPresent
 * Callers:
 *     ??0XamlLauncher@@QEAA@XZ
 *     ?ComputeMaskAndFeaturesForScenarios@ViewPresentationMediator@@CA?AUBehaviorMaskAndFeatures@1@W4WINDOW_MANAGEMENT_BEHAVIOR_SCENARIO@@@Z
 *     ?IsTouchEdgeGestureAllowed@TouchEdgeGestureProcessor@@AEAA_NXZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?SubscribeToServices@TouchKeyboardExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsQueryWin32SubsystemHostPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18098CE00 == 1 )
  {
    return 1;
  }
  if ( dword_18098CE00 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1807C3BF8, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18098CE00 = 2 - (Present != 0);
  return result;
}
