/*
 * XREFs of INPUTDEST_FROM_PWND
 * Callers:
 *     ?_AdjustFrameHwnd@Edgy@@YAXQEAXPEAUHWND__@@@Z
 *     ?DeferPointerCursorOperation@@YAXPEBUtagPOINTER_INFO@@AEBUtagPOINTERCURSORDATA@@@Z
 *     ?DelegateMoveSizeToShell@@YAXPEAUtagWND@@I@Z
 *     ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 *     ?PointerDelegateGetClient@@YAHGKPEAUtagDELEGATEPOINTERMAP@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     EditionIsPointerInputRedirected
 *     EditionNonDwmSpeedHitTest
 *     EditionNonDwmTouchHitTest
 *     EditionPointerWindowHitTest
 *     GetPTPShellTarget
 *     PrepareSentPointerMessageForClient
 *     xxxDoDeferredPointerActivate
 *     xxxRetrievePointerInputMessage
 * Callees:
 *     memset_0
 */

_DWORD *__fastcall INPUTDEST_FROM_PWND(_DWORD *a1, __int64 a2)
{
  memset_0(a1, 0, 0x70uLL);
  if ( a2 )
  {
    *a1 = 4;
    *((_QWORD *)a1 + 10) = a2;
    a1[23] = 2;
  }
  return a1;
}
