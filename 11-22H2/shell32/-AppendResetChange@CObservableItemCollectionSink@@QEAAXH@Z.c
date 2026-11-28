/*
 * XREFs of ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1804D9780
 * Callers:
 *     ?OnCancelled@CObservableItemCollectionSink@@UEAAJXZ @ 0x1804DC510 (-OnCancelled@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1804DC670 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1804DC760 (-OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1804DCE70 (-OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ @ 0x1804DD410 (-OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1804E06B4 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     atexit @ 0x1800EF66C (atexit.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 */

void __fastcall CObservableItemCollectionSink::AppendResetChange(CObservableItemCollectionSink *this, int a2)
{
  if ( dword_18082C610 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18082C610);
    if ( dword_18082C610 == -1 )
    {
      dword_180824C90[0] = a2;
      atexit(CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__);
      Init_thread_footer(&dword_18082C610);
    }
  }
  CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)dword_180824C90);
}
