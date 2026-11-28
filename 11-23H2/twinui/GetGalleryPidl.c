/*
 * XREFs of GetGalleryPidl @ 0x1800C1438
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18033E898 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     atexit @ 0x18009A9C8 (atexit.c)
 *     _Init_thread_footer @ 0x18009C5A0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C610 (_Init_thread_header.c)
 *     _lambda_277bb8059980d2c4b3656d87168d71a8_::operator() @ 0x1800C11DC (_lambda_277bb8059980d2c4b3656d87168d71a8_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 GetGalleryPidl()
{
  if ( dword_180553940 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180553940);
    if ( dword_180553940 == -1 )
    {
      lambda_277bb8059980d2c4b3656d87168d71a8_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
      Init_thread_footer(&dword_180553940);
    }
  }
  return qword_180553948;
}
