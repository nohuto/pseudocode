/*
 * XREFs of ?OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CObservableItemCollectionSink::OnItemTranslated(
        CObservableItemCollectionSink *this,
        struct IItem *a2,
        struct IItem *a3)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 109) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_ObservableCollection_OnItemTranslated,
        (__int64)a3,
        1u,
        &v5);
    }
    CObservableItemCollectionSink::AppendResetChange(this, 0);
  }
  return 0LL;
}
