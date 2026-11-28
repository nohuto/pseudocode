/*
 * XREFs of Fl8DeleteGroup @ 0x1C008A1B0
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C0098F60 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     FlpDeleteGroupUnderLock @ 0x1C008A228 (FlpDeleteGroupUnderLock.c)
 */

void __fastcall Fl8DeleteGroup(void **a1)
{
  void *v1; // rbx
  _DWORD *v2; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    v2 = *(_DWORD **)v1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)v1 + 40LL), &LockHandle);
    while ( v2[12] )
      ;
    FlpDeleteGroupUnderLock(v2, v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
