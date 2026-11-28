/*
 * XREFs of PciUpdateHotPlugSlotAfterBusScan @ 0x1C000C278
 * Callers:
 *     PciProcessBus @ 0x1C0059054 (PciProcessBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciUpdateHotPlugSlotAfterBusScan(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 j; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  result = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 144) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      v4 = *(_QWORD *)(i + 208);
      if ( v4 && (*(_DWORD *)(i + 1408) & 0x100LL) == 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
        v5 = *(_QWORD *)(i + 208);
        if ( *(_QWORD *)(v5 + 24) == i )
          *(_QWORD *)(v5 + 24) = 0LL;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    for ( j = *(_QWORD *)(a1 + 152); j; j = *(_QWORD *)(j + 152) )
    {
      v7 = *(_QWORD *)(j + 208);
      if ( v7 && (*(_DWORD *)(j + 1408) & 0x100LL) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 32), &LockHandle);
        v8 = *(_QWORD *)(j + 208);
        if ( !*(_QWORD *)(v8 + 24) )
          *(_QWORD *)(v8 + 24) = j;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  return result;
}
