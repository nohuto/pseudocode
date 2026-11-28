/*
 * XREFs of GetGalleryPidl @ 0x180113E74
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18032F6C8 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     atexit @ 0x1800EF66C (atexit.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 *     _lambda_4c9915b7b59f4c958ce54f3a905d417f_::operator() @ 0x180113C14 (_lambda_4c9915b7b59f4c958ce54f3a905d417f_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 GetGalleryPidl()
{
  if ( dword_180828DE8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180828DE8);
    if ( dword_180828DE8 == -1 )
    {
      lambda_4c9915b7b59f4c958ce54f3a905d417f_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
      Init_thread_footer(&dword_180828DE8);
    }
  }
  return qword_180828DF0;
}
