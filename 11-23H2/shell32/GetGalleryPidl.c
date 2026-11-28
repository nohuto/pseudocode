/*
 * XREFs of GetGalleryPidl @ 0x180115884
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18032EED8 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     _lambda_4c9915b7b59f4c958ce54f3a905d417f_::operator() @ 0x180115624 (_lambda_4c9915b7b59f4c958ce54f3a905d417f_--operator().c)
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
