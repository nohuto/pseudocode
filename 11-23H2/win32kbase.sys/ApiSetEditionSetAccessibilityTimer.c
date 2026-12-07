/*
 * XREFs of ApiSetEditionSetAccessibilityTimer
 * Callers:
 *     ?AccessTimeOut@@YAXXZ
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionSetAccessibilityTimer(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx

  v4 = 0LL;
  if ( qword_1C028E418 && (int)qword_1C028E418() >= 0 && qword_1C028E420 )
  {
    return qword_1C028E420(a1, a2, a3, a4);
  }
  return v4;
}
