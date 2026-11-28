/*
 * XREFs of GetHomePidl @ 0x180125ABC
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800227E0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     _lambda_ab9e48fde0172296e911671e430ba178_::operator() @ 0x180125348 (_lambda_ab9e48fde0172296e911671e430ba178_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 GetHomePidl()
{
  if ( dword_1808291D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1808291D0);
    if ( dword_1808291D0 == -1 )
    {
      lambda_ab9e48fde0172296e911671e430ba178_::operator()();
      atexit(GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__);
      Init_thread_footer(&dword_1808291D0);
    }
  }
  return qword_1808291D8;
}
