/*
 * XREFs of ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_qddd
 */

__int64 __fastcall CObservableItemCollectionSink::OnCollectionChanged(unsigned __int8 *a1, int a2, __int64 a3)
{
  int v3; // edi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  int v9; // [rsp+28h] [rbp-40h]
  int v10; // [rsp+30h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-28h] BYREF

  v3 = a3;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    v10 = a1[109];
    v9 = a3;
    WPP_SF_qddd(WPP_GLOBAL_Control->Logger, 0xCu, a3, (__int64)a1, a2, v9, v10);
  }
  if ( v3 != 1 )
  {
    CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a1);
  }
  if ( a1[109] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v6,
        &Shell32_ObservableCollection_OnCollectionChanged,
        a3,
        1u,
        &v11);
    }
    CObservableItemCollectionSink::AppendResetChange((CObservableItemCollectionSink *)a1, a2);
  }
  return 0LL;
}
