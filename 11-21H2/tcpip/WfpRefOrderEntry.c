/*
 * XREFs of WfpRefOrderEntry @ 0x1C014FF7C
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x1C014F260 (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpPacketQueueEventNotifyFn @ 0x1C014F890 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00C2A50 (WfpAcquireSpinLock.c)
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  _DWORD *v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_1C02166F8, &LockHandle);
  ++*(_DWORD *)(a1 + 40);
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
      *v2 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
