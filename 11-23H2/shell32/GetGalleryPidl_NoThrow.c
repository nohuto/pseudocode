/*
 * XREFs of GetGalleryPidl_NoThrow @ 0x18010DE18
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B1880 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     _lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator() @ 0x18010CB38 (_lambda_b6751e0ee12d93f8c8f92fdc384e989d_--operator().c)
 */

__int64 GetGalleryPidl_NoThrow()
{
  if ( dword_180828CB8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180828CB8);
    if ( dword_180828CB8 == -1 )
    {
      lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator()();
      atexit(GetGalleryPidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
      Init_thread_footer(&dword_180828CB8);
    }
  }
  return qword_180828CC0;
}
