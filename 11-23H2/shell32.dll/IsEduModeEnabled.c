/*
 * XREFs of ?IsEduModeEnabled@@YA_NXZ
 * Callers:
 *     ReportNavigationRestriction
 * Callees:
 *     ??R_lambda_348d190747ea6fce4ecd9f40d8aabc71_@@QEBA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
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
