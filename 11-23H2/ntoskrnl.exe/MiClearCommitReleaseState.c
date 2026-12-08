/*
 * XREFs of MiClearCommitReleaseState
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiClearCommitReleaseState(__int64 a1)
{
  LONG *SharedVm; // rbx
  KIRQL v3; // al

  SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
  v3 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  *(_BYTE *)(a1 + 187) &= 0x9Fu;
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)a1, v3);
}
