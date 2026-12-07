/*
 * XREFs of MiCleanWorkingSet
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiDrainSystemAccessLog
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiCleanWorkingSet(__int64 a1)
{
  __int64 v1; // rbp
  LONG *SharedVm; // rbx
  KIRQL v4; // al
  unsigned __int8 v5; // di
  __int64 v6; // rbx

  v1 = a1 + 1664;
  SharedVm = (LONG *)MiGetSharedVm(a1 + 1664);
  v4 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v5 = v4;
  *(_BYTE *)(v1 + 187) |= 1u;
  --*(_QWORD *)(a1 + 1272);
  MiDrainSystemAccessLog(v1);
  v6 = *(_QWORD *)(v1 + 112);
  MiUnlockWorkingSetExclusive(v1, v5);
  return v6 - 4;
}
