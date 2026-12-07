/*
 * XREFs of GetGalleryPidl_1
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_::operator()
 *     atexit
 */

// Hidden C++ exception states: #wind=1
__int64 GetGalleryPidl_1()
{
  if ( dword_1808291C0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1808291C0);
    if ( dword_1808291C0 == -1 )
    {
      lambda_e3a2b4cb3f22f6ea9636e294d60b9ef7_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___1);
      Init_thread_footer(&dword_1808291C0);
    }
  }
  return qword_1808291C8;
}
