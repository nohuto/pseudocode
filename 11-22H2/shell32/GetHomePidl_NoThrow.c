/*
 * XREFs of GetHomePidl_NoThrow @ 0x18010D7D0
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B396C (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     atexit @ 0x1800EF66C (atexit.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 *     _lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator() @ 0x18010C414 (_lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_--operator().c)
 */

__int64 GetHomePidl_NoThrow()
{
  if ( dword_180828CF0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180828CF0);
    if ( dword_180828CF0 == -1 )
    {
      lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator()();
      atexit(GetHomePidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_homePidl__);
      Init_thread_footer(&dword_180828CF0);
    }
  }
  return qword_180828CF8;
}
