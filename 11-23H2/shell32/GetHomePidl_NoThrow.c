/*
 * XREFs of GetHomePidl_NoThrow @ 0x18010DE88
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B1880 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     _lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator() @ 0x18010CAC4 (_lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_--operator().c)
 */

__int64 GetHomePidl_NoThrow()
{
  if ( dword_180828CC8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180828CC8);
    if ( dword_180828CC8 == -1 )
    {
      lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator()();
      atexit(GetHomePidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_homePidl__);
      Init_thread_footer(&dword_180828CC8);
    }
  }
  return qword_180828CD0;
}
