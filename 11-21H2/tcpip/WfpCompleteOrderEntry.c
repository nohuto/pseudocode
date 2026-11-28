/*
 * XREFs of WfpCompleteOrderEntry @ 0x1C014F300
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x1C014F260 (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x1C0150064 (WfpSignalIPsecDecryptCompleteInternal.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00C2A50 (WfpAcquireSpinLock.c)
 *     WfpDrainOrderList @ 0x1C014F594 (WfpDrainOrderList.c)
 */

__int64 __fastcall WfpCompleteOrderEntry(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  bool v9; // zf
  _DWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_1C02166F8, &LockHandle);
  v9 = gWfpPerProContext == 0;
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 24) = a4;
  *(_QWORD *)(a1 + 16) = a2;
  if ( !v9 )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return WfpDrainOrderList();
}
