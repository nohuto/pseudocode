/*
 * XREFs of GetHomePidl_NoThrow
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator()
 *     atexit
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
