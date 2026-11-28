/*
 * XREFs of NtfsRemovePrefix @ 0x1C01335B0
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00E2D98 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C00E6584 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsFullDeleteLcb @ 0x1C01333A0 (NtfsFullDeleteLcb.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     TxfDeleteFile @ 0x1C018EDF0 (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02622FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C026EDC4 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C02898A4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C028CC10 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C001C238 (FsLibRemoveElementGenericTableAvlEx.c)
 */

__int64 __fastcall NtfsRemovePrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 24);
  if ( v3 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v3 + 176) + 336LL, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      FsLibRemoveElementGenericTableAvlEx(*(_QWORD *)(a2 + 24) + 680LL, v4, a2 + 88);
      if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFB);
    }
    return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 176LL) + 336LL, 0LL);
  }
  return result;
}
