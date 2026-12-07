/*
 * XREFs of ?IsProductionConfiguration@@YA_NXZ
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     DoesDesktopHaveWatermarkText
 * Callees:
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
char IsProductionConfiguration(void)
{
  int v1; // [rsp+20h] [rbp-18h] BYREF

  if ( dword_1808294B0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1808294B0);
    if ( dword_1808294B0 == -1 )
    {
      v1 = 1;
      WldpIsProductionConfiguration((__int64)&v1);
      byte_180826B09 = v1 != 0;
      Init_thread_footer(&dword_1808294B0);
    }
  }
  return byte_180826B09;
}
