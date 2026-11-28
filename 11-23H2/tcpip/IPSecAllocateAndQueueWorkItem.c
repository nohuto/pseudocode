/*
 * XREFs of IPSecAllocateAndQueueWorkItem @ 0x1C026CB40
 * Callers:
 *     IPsecStartOffload @ 0x1C01A6E50 (IPsecStartOffload.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C025B78C (IPsecQueueAsyncPendComplete.c)
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 *     IPSecUnplumbSa @ 0x1C026E1F0 (IPSecUnplumbSa.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C026EE68 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C026EF50 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C026EFDC (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C026F100 (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017CD30 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C017CDB0 (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C02696D8 (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 */

__int64 __fastcall IPSecAllocateAndQueueWorkItem(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAllocFromNPagedLookasideList(&gIPSecWorkItemModule, &v12);
  v5 = v12;
  v6 = v4;
  if ( v4 )
    goto LABEL_4;
  v12[3] = a2;
  v5[2] = a1;
  if ( !IPSecCheckDriverUnloadingAndIncrementOperationCount() )
  {
    WfpAcquireSpinLock(&qword_1C02230C0, &LockHandle);
    v9 = qword_1C02230C8;
    if ( *(__int64 **)(qword_1C02230C8 + 8) != &qword_1C02230C8 )
      __fastfail(3u);
    *v5 = qword_1C02230C8;
    v5[1] = &qword_1C02230C8;
    *(_QWORD *)(v9 + 8) = v5;
    qword_1C02230C8 = (__int64)v5;
    ++dword_1C02230D8;
    if ( !dword_1C02230DC )
    {
      IoQueueWorkItem(qword_1C02230E0, IPSecServiceWorkItems, DelayedWorkQueue, 0LL);
      dword_1C02230DC = 1;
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
  v6 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecAllocateAndQueueWorkItem", -1073741077);
  if ( v6 )
  {
LABEL_4:
    if ( !v5 )
    {
LABEL_7:
      WfpReportErrorIPSec(v6, "IPSecAllocateAndQueueWorkItem", 203LL);
      return v6;
    }
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, (PVOID *)&v12);
  }
  if ( v6 )
    goto LABEL_7;
  return v6;
}
