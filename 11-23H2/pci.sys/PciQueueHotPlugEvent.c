/*
 * XREFs of PciQueueHotPlugEvent
 * Callers:
 *     PciHandleHotPlugDriverRemoval
 *     PciHotPlugSlotTimer
 *     PciProcessHotPlugCommand
 *     PciProcessSlotInterrupts
 * Callees:
 *     PciDebugDumpHotPlugEvent
 */

__int64 __fastcall PciQueueHotPlugEvent(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax
  _QWORD *v9; // rbx
  _QWORD *v11; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  const void *retaddr; // [rsp+58h] [rbp+0h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'BicP');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 4) = a2;
  Pool2[3] = a3;
  Pool2[4] = a4;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 56), &LockHandle);
  v11 = *(_QWORD **)(a1 + 48);
  if ( *v11 != a1 + 40 )
  {
    __fastfail(3u);
  }
  v9[1] = v11;
  *v9 = a1 + 40;
  *v11 = v9;
  *(_QWORD *)(a1 + 48) = v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciDebugDumpHotPlugEvent(
    a1,
    (size_t)v9,
    (size_t *)"PciQueueHotPlugEvent - slot: %x, state: %s, source: %p",
    *(_DWORD *)a1,
    off_1C0031C60[*(int *)(a1 + 8)],
    retaddr);
  return 0LL;
}
