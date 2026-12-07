/*
 * XREFs of IsDesktopBandWindow
 * Callers:
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z
 *     IsImmersiveUICaller
 *     SHExecuteErrorMessageBox
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IsDesktopBandWindow(__int64 a1)
{
  int WindowBand; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  WindowBand = GetWindowBand(a1, (__int64)&v4);
  v2 = 0;
  if ( !WindowBand || v4 == 1 )
  {
    return 1;
  }
  return v2;
}
