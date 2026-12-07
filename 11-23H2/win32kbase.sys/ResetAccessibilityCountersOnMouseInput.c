/*
 * XREFs of ResetAccessibilityCountersOnMouseInput
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ApiSetEditionKillAccessibilityTimer
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall ResetAccessibilityCountersOnMouseInput(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF
  char v4; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(SGDGetUserSessionState(a1) + 13832) = 0;
  *(_BYTE *)(SGDGetUserSessionState(v1) + 13833) = 0;
  _InterlockedOr(v3, 0);
  if ( gtmridFKActivation )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v4);
    if ( gtmridFKActivation )
    {
      ApiSetEditionKillAccessibilityTimer(v2, gtmridFKActivation);
      gtmridFKActivation = 0LL;
      gFilterKeysState = 8;
    }
    if ( !v4 )
    {
      UserSessionSwitchLeaveCrit(v2);
    }
  }
}
