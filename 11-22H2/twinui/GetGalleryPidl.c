/*
 * XREFs of GetGalleryPidl @ 0x1800C1588
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18033EE08 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     atexit @ 0x18009AB18 (atexit.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 *     _lambda_277bb8059980d2c4b3656d87168d71a8_::operator() @ 0x1800C132C (_lambda_277bb8059980d2c4b3656d87168d71a8_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 GetGalleryPidl()
{
  if ( dword_180554970 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180554970);
    if ( dword_180554970 == -1 )
    {
      lambda_277bb8059980d2c4b3656d87168d71a8_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
      Init_thread_footer(&dword_180554970);
    }
  }
  return qword_180554978;
}
