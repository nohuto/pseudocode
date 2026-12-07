/*
 * XREFs of ?ClearCachedHotkeyModifiers@@YAXXZ
 * Callers:
 *     ClearKeyboardStates
 *     InitKeyboard
 *     InitKeyboardState
 * Callees:
 *     Feature_3096939833__private_IsEnabledDeviceUsage
 */

void __fastcall ClearCachedHotkeyModifiers(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 13832) = 0;
  *(_DWORD *)(SGDGetUserSessionState(v4, v3, v5) + 13836) = 0;
  if ( !(unsigned int)Feature_3096939833__private_IsEnabledDeviceUsage() )
  {
    *(_DWORD *)(SGDGetUserSessionState(v7, v6, v8) + 13804) = 0;
  }
  *(_DWORD *)(SGDGetUserSessionState(v7, v6, v8) + 13800) = 0;
  WindowArrangementSequence::fWindowArrangementSequenceInProgress = 0;
}
