/*
 * XREFs of GetGalleryPidl_0 @ 0x180119FF4
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800771F0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     atexit @ 0x1800EF66C (atexit.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 *     _lambda_0dd7067bed77fff6f310dfc9b1afe6c3_::operator() @ 0x180117D9C (_lambda_0dd7067bed77fff6f310dfc9b1afe6c3_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 GetGalleryPidl_0()
{
  if ( dword_180828F90 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180828F90);
    if ( dword_180828F90 == -1 )
    {
      lambda_0dd7067bed77fff6f310dfc9b1afe6c3_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl___0);
      Init_thread_footer(&dword_180828F90);
    }
  }
  return qword_180828F98;
}
