/*
 * XREFs of RaidAdapterInsertUnit
 * Callers:
 *     RaidBusEnumeratorGetUnit
 *     RaidBusEnumeratorProcessNewUnit
 *     RaidUnitConvertToNormalUnit
 *     StorProcessNVMeNewUnit
 * Callees:
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterReleaseInterruptLock
 *     StorInsertDictionary
 */

void __fastcall RaidAdapterInsertUnit(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r8
  _QWORD *v5; // rcx
  KIRQL v6; // bl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
  v4 = *(_QWORD **)(a1 + 152);
  v5 = a2 + 7;
  if ( *v4 != a1 + 144 )
  {
    __fastfail(3u);
  }
  *v5 = a1 + 144;
  a2[8] = v4;
  *v4 = v5;
  *(_QWORD *)(a1 + 152) = v5;
  ++*(_DWORD *)(a1 + 160);
  v6 = RaidAdapterAcquireInterruptLock(a1);
  StorInsertDictionary(a1 + 168, a2 + 9);
  RaidAdapterReleaseInterruptLock(a1, v6);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
