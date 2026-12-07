/*
 * XREFs of GetGalleryPidl_NoThrow
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_b6751e0ee12d93f8c8f92fdc384e989d_::operator()
 *     atexit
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
