/*
 * XREFs of IsDesktopBandWindow @ 0x180318CEC
 * Callers:
 *     IsImmersiveUICaller @ 0x180318D40 (IsImmersiveUICaller.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18038C9D0 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     SHExecuteErrorMessageBox @ 0x18038D050 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
