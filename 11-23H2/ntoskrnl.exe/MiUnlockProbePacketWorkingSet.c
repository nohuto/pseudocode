/*
 * XREFs of MiUnlockProbePacketWorkingSet
 * Callers:
 *     MiFaultInProbeAddress
 *     MiProbeAndLockPacket
 *     MiProbeLeafPteAccess
 *     MiSplitReducedCommitClonePage
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiUnlockProbePacketWorkingSet(__int64 a1)
{
  unsigned __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
  {
    MiUnlockPageTableInternal(*(_QWORD *)(a1 + 104), v1);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  LOBYTE(v1) = *(_BYTE *)(a1 + 76);
  return MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 104), v1);
}
