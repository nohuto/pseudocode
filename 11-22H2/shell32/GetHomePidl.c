/*
 * XREFs of GetHomePidl @ 0x18012461C
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x180021D54 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     atexit @ 0x1800EF66C (atexit.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 *     _lambda_ab9e48fde0172296e911671e430ba178_::operator() @ 0x180123CE8 (_lambda_ab9e48fde0172296e911671e430ba178_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 GetHomePidl()
{
  if ( dword_1808291F0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1808291F0);
    if ( dword_1808291F0 == -1 )
    {
      lambda_ab9e48fde0172296e911671e430ba178_::operator()();
      atexit(GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__);
      Init_thread_footer(&dword_1808291F0);
    }
  }
  return qword_1808291F8;
}
