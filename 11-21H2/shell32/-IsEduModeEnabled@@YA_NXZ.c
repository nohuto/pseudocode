/*
 * XREFs of ?IsEduModeEnabled@@YA_NXZ @ 0x1802DC52C
 * Callers:
 *     ReportNavigationRestriction @ 0x1802E31A0 (ReportNavigationRestriction.c)
 * Callees:
 *     _Init_thread_footer @ 0x18010A0E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010A150 (_Init_thread_header.c)
 *     ??R_lambda_af14c5fd880ca1a5a1925424fd7abf13_@@QEBA_NXZ @ 0x1802D2D84 (--R_lambda_af14c5fd880ca1a5a1925424fd7abf13_@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char IsEduModeEnabled(void)
{
  if ( __TSS0__1__IsEduModeEnabled__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                             + (unsigned int)tls_index)
                                                           + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsEduModeEnabled__YA_NXZ_4HA);
    if ( __TSS0__1__IsEduModeEnabled__YA_NXZ_4HA == -1 )
    {
      `IsEduModeEnabled'::`2'::result = _lambda_af14c5fd880ca1a5a1925424fd7abf13_::operator()();
      Init_thread_footer(&__TSS0__1__IsEduModeEnabled__YA_NXZ_4HA);
    }
  }
  return `IsEduModeEnabled'::`2'::result;
}
