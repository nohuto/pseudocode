/*
 * XREFs of WfpRefOrderEntry
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl
 *     WfpPacketQueueEventNotifyFn
 * Callees:
 *     WfpAcquireSpinLock
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  _DWORD *v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_1C021FD58, &LockHandle);
  ++*(_DWORD *)(a1 + 40);
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
    {
      *v2 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
