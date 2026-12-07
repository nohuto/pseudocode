/*
 * XREFs of GetGalleryPidl_0
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_0dd7067bed77fff6f310dfc9b1afe6c3_::operator()
 *     atexit
 */

// Hidden C++ exception states: #wind=1
__int64 GetGalleryPidl_0()
{
  if ( dword_180828F70 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180828F70);
    if ( dword_180828F70 == -1 )
    {
      lambda_0dd7067bed77fff6f310dfc9b1afe6c3_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0);
      Init_thread_footer(&dword_180828F70);
    }
  }
  return qword_180828F78;
}
