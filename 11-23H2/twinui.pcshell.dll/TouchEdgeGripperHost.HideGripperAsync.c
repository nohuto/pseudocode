/*
 * XREFs of ?HideGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 * Callers:
 *     ?HideTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJ_N@Z
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     TouchEdgeGripperHost::HideGripperAsync$_InitCoro$2
 */

_BYTE *__fastcall TouchEdgeGripperHost::HideGripperAsync(__int64 a1, _BYTE *a2, char a3)
{
  void *v5; // rax
  int v7; // [rsp+98h] [rbp+10h] BYREF
  char v8; // [rsp+A0h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(75LL);
  v7 = 0;
  TouchEdgeGripperHost::HideGripperAsync__InitCoro_2(&v7, (__int64)v5, a2, &v8, a1);
  return a2;
}
