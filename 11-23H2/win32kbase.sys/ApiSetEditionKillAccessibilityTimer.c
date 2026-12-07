/*
 * XREFs of ApiSetEditionKillAccessibilityTimer
 * Callers:
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?StopFilterKeysTimers@@YAXXZ
 *     ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 *     ResetAccessibilityCountersOnMouseInput
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionKillAccessibilityTimer(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028E428 && (int)qword_1C028E428() >= 0 && qword_1C028E430 )
  {
    return (unsigned int)qword_1C028E430(0LL, a2);
  }
  return v2;
}
