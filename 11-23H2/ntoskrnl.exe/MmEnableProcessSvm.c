/*
 * XREFs of MmEnableProcessSvm
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 */

void MmEnableProcessSvm()
{
  _KPROCESS *Process; // rdi
  LONG *SharedVm; // rbx
  KIRQL v2; // al

  Process = KeGetCurrentThread()->ApcState.Process;
  SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26]);
  v2 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  HIBYTE(Process[1].IdealProcessor[31]) |= 2u;
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26], v2);
}
