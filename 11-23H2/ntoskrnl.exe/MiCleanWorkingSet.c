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
  _MMSUPPORT_FULL *v1; // rbp
  LONG *SharedVm; // rbx
  KIRQL v4; // al
  unsigned __int8 v5; // di
  unsigned __int64 MinimumWorkingSetSize; // rbx

  v1 = (_MMSUPPORT_FULL *)(a1 + 1664);
  SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)(a1 + 1664));
  v4 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v5 = v4;
  v1->Instance.Flags.u2 |= 1u;
  --*(_QWORD *)(a1 + 1272);
  MiDrainSystemAccessLog((__int64)v1);
  MinimumWorkingSetSize = v1->Instance.MinimumWorkingSetSize;
  MiUnlockWorkingSetExclusive(v1, v5);
  return MinimumWorkingSetSize - 4;
}
