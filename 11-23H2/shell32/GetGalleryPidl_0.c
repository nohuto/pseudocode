/*
 * XREFs of GetGalleryPidl_0 @ 0x18011B72C
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B02C4 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     _lambda_0dd7067bed77fff6f310dfc9b1afe6c3_::operator() @ 0x180119868 (_lambda_0dd7067bed77fff6f310dfc9b1afe6c3_--operator().c)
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
