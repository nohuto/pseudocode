/*
 * XREFs of ?IsProductionConfiguration@@YA_NXZ @ 0x1800A2164
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A1670 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800A177C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18010A0E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010A150 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
char IsProductionConfiguration(void)
{
  int v1; // [rsp+20h] [rbp-18h] BYREF

  if ( dword_1807597E8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1807597E8);
    if ( dword_1807597E8 == -1 )
    {
      v1 = 1;
      WldpIsProductionConfiguration(&v1);
      byte_180757A60 = v1 != 0;
      Init_thread_footer(&dword_1807597E8);
    }
  }
  return byte_180757A60;
}
