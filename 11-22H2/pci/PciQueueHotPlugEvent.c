/*
 * XREFs of PciQueueHotPlugEvent @ 0x1C00263F8
 * Callers:
 *     PciHotPlugSlotTimer @ 0x1C0024FC0 (PciHotPlugSlotTimer.c)
 *     PciProcessHotPlugCommand @ 0x1C0025A48 (PciProcessHotPlugCommand.c)
 *     PciProcessSlotInterrupts @ 0x1C00260CC (PciProcessSlotInterrupts.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0074D2C (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     PciDebugDumpHotPlugEvent @ 0x1C00247C0 (PciDebugDumpHotPlugEvent.c)
 */

__int64 __fastcall PciQueueHotPlugEvent(KSPIN_LOCK *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 Pool2; // rax
  unsigned int *v9; // rbx
  unsigned int **v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(64LL, 40LL, 1114202960LL);
  v9 = (unsigned int *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_DWORD *)(Pool2 + 16) = a2;
  *(_QWORD *)(Pool2 + 24) = a3;
  *(_QWORD *)(Pool2 + 32) = a4;
  KeAcquireInStackQueuedSpinLock(a1 + 7, &LockHandle);
  v11 = (unsigned int **)a1[6];
  if ( *v11 != (unsigned int *)(a1 + 5) )
    __fastfail(3u);
  *((_QWORD *)v9 + 1) = v11;
  *(_QWORD *)v9 = a1 + 5;
  *v11 = v9;
  a1[6] = (KSPIN_LOCK)v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciDebugDumpHotPlugEvent(
    (__int64)a1,
    (size_t)v9,
    (size_t *)"PciQueueHotPlugEvent - slot: %x, state: %s, source: %p",
    *(unsigned int *)a1);
  return 0LL;
}
