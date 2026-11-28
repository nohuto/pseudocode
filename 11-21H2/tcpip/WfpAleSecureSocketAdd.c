/*
 * XREFs of WfpAleSecureSocketAdd @ 0x1C0159510
 * Callers:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00AD5F4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleHandleSendCompletion @ 0x1C015BE8C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C015CC50 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C015CEF0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C015D000 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C015D0D0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C015D260 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C01599D0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleSecureSocketAdd(__int64 a1, __int16 a2, __int64 a3, _SLIST_ENTRY *a4, _DWORD *a5)
{
  __int64 v9; // rax
  PSLIST_ENTRY v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 ListIndex; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+20h] [rbp-28h] BYREF

  ListEntry = 0LL;
  v9 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, &ListEntry);
  v10 = ListEntry;
  v11 = v9;
  if ( v9 )
  {
LABEL_9:
    if ( !v10 )
      goto LABEL_20;
    ListIndex = PplpRetrieveListIndex((__int64)socketQueuePPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(ListEntry, ListIndex);
    }
    if ( v11 )
LABEL_20:
      WfpReportError(v11, (int)"WfpAleSecureSocketAdd");
    return v11;
  }
  memset(ListEntry, 0, 0x48uLL);
  LODWORD(v10->Next) = 1;
  *((_QWORD *)&v10[1].Next + 1) = a1;
  LOWORD(v10[2].Next) = a2;
  *((_QWORD *)&v10[2].Next + 1) = a3;
  v10[3].Next = a4;
  if ( a5 )
  {
    if ( a2 == 2 )
      *((_DWORD *)&v10[3].Next + 2) = *a5;
    else
      *(PSLIST_ENTRY)((char *)v10 + 56) = *(PSLIST_ENTRY)a5;
  }
  else
  {
    *(_SLIST_ENTRY *)((char *)&v10[3] + 8) = 0LL;
  }
  if ( !WfpAleReferenceEndpoint(a1, 12) )
  {
    v11 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAleSecureSocketAdd", -1073741823);
    if ( !v11 )
      return v11;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
    v10 = ListEntry;
  }
  if ( KeGetCurrentIrql() )
    NetioInsertWorkQueue(&policyUpdateWorkQueue, &v10->Next + 1);
  else
    WfpAlepPolicyUpdateWorkQueueRoutine(&v10->Next + 1);
  return v11;
}
