/*
 * XREFs of ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_qddd
 */

__int64 __fastcall CObservableItemCollectionSink::OnGetCountDone(
        CObservableItemCollectionSink *a1,
        int a2,
        __int64 a3,
        int a4)
{
  void *v6; // rcx
  int v9; // [rsp+28h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-28h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v9 = a3;
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, a3, (__int64)a1, a2, v9, a4);
  }
  *((_BYTE *)a1 + 109) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)v6, &Shell32_ObservableCollection_OnGetCountDone, a3, 1u, &v11);
  }
  CObservableItemCollectionSink::AppendResetChange(a1, a2);
  return 0LL;
}
