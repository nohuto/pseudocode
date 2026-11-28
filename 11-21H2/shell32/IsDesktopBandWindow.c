/*
 * XREFs of IsDesktopBandWindow @ 0x1802C020C
 * Callers:
 *     IsImmersiveUICaller @ 0x1802C0260 (IsImmersiveUICaller.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x1803178E0 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     SHExecuteErrorMessageBox @ 0x180317F60 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
