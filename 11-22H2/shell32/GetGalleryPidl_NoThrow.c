/*
 * XREFs of GetGalleryPidl_NoThrow @ 0x18010D760
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B396C (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     atexit @ 0x1800EF66C (atexit.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 *     _lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator() @ 0x18010C488 (_lambda_b6751e0ee12d93f8c8f92fdc384e989d_--operator().c)
 */

__int64 GetGalleryPidl_NoThrow()
{
  if ( dword_180828CE0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180828CE0);
    if ( dword_180828CE0 == -1 )
    {
      lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator()();
      atexit(GetGalleryPidl_NoThrow_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
      Init_thread_footer(&dword_180828CE0);
    }
  }
  return qword_180828CE8;
}
