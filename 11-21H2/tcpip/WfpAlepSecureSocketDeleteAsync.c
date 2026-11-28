/*
 * XREFs of WfpAlepSecureSocketDeleteAsync @ 0x1C015A144
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C01599D0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C015A250 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x1C0163740 (WfpAleRetrieveEngineHandle.c)
 */

__int64 __fastcall WfpAlepSecureSocketDeleteAsync(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // r8
  volatile signed __int32 *v3; // rbx
  _SLIST_ENTRY *Next; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  _SLIST_ENTRY *v8; // rax
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  if ( !WfpAleRetrieveEngineHandle(&v10) )
  {
    v2 = ALE_GUID_NULL;
    v3 = (volatile signed __int32 *)&ListEntry[1];
    Next = (_SLIST_ENTRY *)(*((_QWORD *)&ListEntry[1].Next + 1) - ALE_GUID_NULL);
    if ( !Next )
      Next = ListEntry[2].Next;
    if ( Next )
    {
      v5 = v10;
      ++*v3;
      v6 = FwpmSecureSocketDeleteByKeyAsync0(v5, &ListEntry[1].Next + 1, WfpAlepSecureSocketDeleteComplete, ListEntry);
      if ( v6 < 0 )
      {
        --*v3;
LABEL_15:
        WfpReportSysErrorAsNtStatus(v7, (int)"FwpmSecureSocketDeleteByKeyAsync0", v6);
        return WfpAlepSecureSocketDeleteComplete(ListEntry);
      }
      if ( v6 )
        goto LABEL_15;
      v2 = ALE_GUID_NULL;
    }
    v8 = (_SLIST_ENTRY *)(*((_QWORD *)&ListEntry[2].Next + 1) - v2);
    if ( !v8 )
      v8 = ListEntry[3].Next;
    if ( v8 )
    {
      _InterlockedIncrement(v3);
      v6 = FwpmSecureSocketDeleteByKeyAsync0(v10, &ListEntry[2].Next + 1, WfpAlepSecureSocketDeleteComplete, ListEntry);
      if ( v6 < 0 )
      {
        _InterlockedDecrement(v3);
        goto LABEL_15;
      }
      if ( v6 )
        goto LABEL_15;
    }
  }
  return WfpAlepSecureSocketDeleteComplete(ListEntry);
}
