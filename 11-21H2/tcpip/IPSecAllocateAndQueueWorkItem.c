/*
 * XREFs of IPSecAllocateAndQueueWorkItem @ 0x1C02619B0
 * Callers:
 *     IPsecStartOffload @ 0x1C0198DF8 (IPsecStartOffload.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C02500F0 (IPsecQueueAsyncPendComplete.c)
 *     IPSecPlumbSa @ 0x1C0262894 (IPSecPlumbSa.c)
 *     IPSecUnplumbSa @ 0x1C0263050 (IPSecUnplumbSa.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0263CA8 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C0263D8C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C0263E10 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C0263F34 (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00C2A50 (WfpAcquireSpinLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C016E96C (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C016E9E4 (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C025E4EC (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 */

__int64 __fastcall IPSecAllocateAndQueueWorkItem(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAllocFromNPagedLookasideList(&gIPSecWorkItemModule, &v12);
  v5 = v12;
  v6 = v4;
  if ( v4 )
  {
LABEL_4:
    if ( !v5 || (WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, (PVOID *)&v12), v6) )
      WfpReportErrorIPSec(v6, "IPSecAllocateAndQueueWorkItem");
    return v6;
  }
  v12[3] = a2;
  v5[2] = a1;
  if ( IPSecCheckDriverUnloadingAndIncrementOperationCount() )
  {
    v6 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecAllocateAndQueueWorkItem", -1073741077);
    if ( !v6 )
      return v6;
    goto LABEL_4;
  }
  WfpAcquireSpinLock(&qword_1C0219A40, &LockHandle);
  v9 = qword_1C0219A48;
  if ( *(__int64 **)(qword_1C0219A48 + 8) != &qword_1C0219A48 )
    __fastfail(3u);
  *v5 = qword_1C0219A48;
  v5[1] = &qword_1C0219A48;
  *(_QWORD *)(v9 + 8) = v5;
  qword_1C0219A48 = (__int64)v5;
  ++dword_1C0219A58;
  if ( !dword_1C0219A5C )
  {
    IoQueueWorkItem(qword_1C0219A60, IPSecServiceWorkItems, DelayedWorkQueue, 0LL);
    dword_1C0219A5C = 1;
  }
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
