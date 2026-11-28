/*
 * XREFs of ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x180093CD0
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180071714 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x180093D40 (DoesDesktopHaveWatermarkText.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x18014A784 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

char CDesktopWatermark::s_IsTestSigningEnabled(void)
{
  NTSTATUS v0; // eax
  char v1; // cl
  int SystemInformation; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+24h] [rbp-24h]
  ULONG ReturnLength; // [rsp+28h] [rbp-20h] BYREF

  SystemInformation = 8;
  v0 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
  v1 = 0;
  if ( v0 >= 0 && ((v4 & 2) != 0 || v4 < 0) )
    return 1;
  return v1;
}
