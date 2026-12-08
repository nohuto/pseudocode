/*
 * XREFs of MiProcessCommitIntact
 * Callers:
 *     MiProbeLeafPteAccess
 *     MiSplitReducedCommitClonePage
 * Callees:
 *     MiGetSharedVm
 *     MiIsVadEligibleForCommitRelease
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 __fastcall MiProcessCommitIntact(unsigned __int64 a1)
{
  unsigned int v2; // ebx
  _KPROCESS *Process; // rcx
  char v4; // al
  _MMSUPPORT_FULL *v5; // rcx
  __int64 **Address; // rax

  v2 = 1;
  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = HIBYTE(Process[1].IdealProcessor[31]);
  v5 = (_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26];
  if ( (v4 & 0x60) == 0x60 && *((_QWORD *)MiGetSharedVm(v5) + 4) && a1 < 0xFFFF800000000000uLL )
  {
    MiLockVadTree(1);
    Address = MiLocateAddress(a1);
    if ( !Address || MiIsVadEligibleForCommitRelease((__int64)Address) )
    {
      v2 = 0;
    }
    MiUnlockVadTree(1, 0x11u);
  }
  return v2;
}
