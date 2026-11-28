/*
 * XREFs of IsDesktopBandWindow @ 0x1803194DC
 * Callers:
 *     IsImmersiveUICaller @ 0x180319530 (IsImmersiveUICaller.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18038D1F0 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     SHExecuteErrorMessageBox @ 0x18038D870 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall IsDesktopBandWindow(__int64 a1)
{
  int WindowBand; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  WindowBand = GetWindowBand(a1, &v4);
  v2 = 0;
  if ( !WindowBand || v4 == 1 )
    return 1;
  return v2;
}
