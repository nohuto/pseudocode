/*
 * XREFs of IPSecAllocateAndQueueWorkItem
 * Callers:
 *     IPSecPlumbSa
 *     IPsecQueueAsyncPendComplete
 *     IPsecStartOffload
 *     IPSecUnplumbSa
 *     IPSecUpcallNotifyClearTextResponse
 *     IPSecUpcallNotifySaExpiration
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecUpcallNotifySaOffloaded
 * Callees:
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount
 *     WfpAcquireSpinLock
 *     WfpAllocFromNPagedLookasideList
 *     WfpFreeToNPagedLookAsideList
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecAllocateAndQueueWorkItem(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10; // rax
  _DWORD *v11; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAllocFromNPagedLookasideList(&gIPSecWorkItemModule, &v13);
  v6 = v13;
  v7 = v4;
  if ( v4 )
  {
    goto LABEL_4;
  }
  v13[3] = a2;
  v6[2] = a1;
  if ( !IPSecCheckDriverUnloadingAndIncrementOperationCount(v5) )
  {
    WfpAcquireSpinLock(&qword_1C02230C0, &LockHandle);
    v10 = qword_1C02230C8;
    if ( *(__int64 **)(qword_1C02230C8 + 8) != &qword_1C02230C8 )
    {
      __fastfail(3u);
    }
    *v6 = qword_1C02230C8;
    v6[1] = &qword_1C02230C8;
    *(_QWORD *)(v10 + 8) = v6;
    qword_1C02230C8 = (__int64)v6;
    ++dword_1C02230D8;
    if ( !dword_1C02230DC )
    {
      IoQueueWorkItem(qword_1C02230E0, IPSecServiceWorkItems, DelayedWorkQueue, 0LL);
      dword_1C02230DC = 1;
    }
    if ( gWfpPerProContext )
    {
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v11 == 4 )
      {
        *v11 = 0;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v7;
  }
  v7 = WfpReportAppErrorAsNtStatus(v8, "IPSecAllocateAndQueueWorkItem", -1073741077);
  if ( v7 )
  {
LABEL_4:
    if ( !v6 )
    {
LABEL_7:
      WfpReportErrorIPSec(v7, "IPSecAllocateAndQueueWorkItem", 203LL);
      return v7;
    }
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, (PVOID *)&v13);
  }
  if ( v7 )
  {
    goto LABEL_7;
  }
  return v7;
}
