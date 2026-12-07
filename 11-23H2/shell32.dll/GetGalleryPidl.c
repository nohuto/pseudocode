/*
 * XREFs of GetGalleryPidl
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_4c9915b7b59f4c958ce54f3a905d417f_::operator()
 *     atexit
 */

// Hidden C++ exception states: #wind=1
__int64 GetGalleryPidl()
{
  if ( dword_180828DC0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180828DC0);
    if ( dword_180828DC0 == -1 )
    {
      lambda_4c9915b7b59f4c958ce54f3a905d417f_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
      Init_thread_footer(&dword_180828DC0);
    }
  }
  return qword_180828DC8;
}
