/*
 * XREFs of GetGalleryPidl_1 @ 0x1801244C0
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x180021D54 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     atexit @ 0x1800EF66C (atexit.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 *     _lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_::operator() @ 0x180123ED8 (_lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 GetGalleryPidl_1()
{
  if ( dword_1808291E0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1808291E0);
    if ( dword_1808291E0 == -1 )
    {
      lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1);
      Init_thread_footer(&dword_1808291E0);
    }
  }
  return qword_1808291E8;
}
