/*
 * XREFs of ?IsEduModeEnabled@@YA_NXZ @ 0x18032E96C
 * Callers:
 *     ReportNavigationRestriction @ 0x180335050 (ReportNavigationRestriction.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     ??R_lambda_348d190747ea6fce4ecd9f40d8aabc71_@@QEBA@XZ @ 0x18032AE30 (--R_lambda_348d190747ea6fce4ecd9f40d8aabc71_@@QEBA@XZ.c)
 */

char IsEduModeEnabled(void)
{
  if ( __TSS0__1__IsEduModeEnabled__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                             + (unsigned int)tls_index)
                                                           + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsEduModeEnabled__YA_NXZ_4HA);
    if ( __TSS0__1__IsEduModeEnabled__YA_NXZ_4HA == -1 )
    {
      `IsEduModeEnabled'::`2'::result = _lambda_348d190747ea6fce4ecd9f40d8aabc71_::operator()();
      Init_thread_footer(&__TSS0__1__IsEduModeEnabled__YA_NXZ_4HA);
    }
  }
  return `IsEduModeEnabled'::`2'::result;
}
