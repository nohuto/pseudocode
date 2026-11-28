/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C012FA80
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00E2D98 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C00E6584 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsFullDeleteLcb @ 0x1C01333A0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02624FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsClearPrefixHashForTree @ 0x1C026EEB0 (NtfsClearPrefixHashForTree.c)
 *     NtfsCombineLcbs @ 0x1C026EFC4 (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C026F200 (NtfsDeleteNormalizedName.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C028CE10 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x1C003DEF0 (McTemplateU0pdpw_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(__int64 a1, _DWORD *a2, int a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned __int64 v8; // rax
  _DWORD *v9; // r12
  __int64 v10; // r15
  _QWORD **v11; // rbx
  _QWORD *v12; // rax

  v4 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40000000) != 0 )
  {
    McTemplateU0pdpw_EtwWriteTransfer(
      *(unsigned __int16 *)(a4 + 72) >> 1,
      (__int64)a2,
      (__int64)a2,
      a3,
      a4,
      *(_WORD *)(a4 + 72) >> 1,
      *(_QWORD *)(a4 + 80));
  }
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  v8 = a3 & (unsigned int)(*a2 - 1);
  if ( (unsigned int)v8 < a2[1] )
    v8 = a3 & (unsigned int)(2 * *a2 - 1);
  v9 = &a2[2 * (v8 >> 10)];
  v10 = 16 * (v8 & 0x3FF);
  ExAcquirePushLockExclusiveEx(v10 + *((_QWORD *)v9 + 3) + 8LL, 0LL);
  v11 = (_QWORD **)(v10 + *((_QWORD *)v9 + 3));
  v12 = *v11;
  if ( *v11 )
  {
    do
    {
      if ( *((_DWORD *)v12 + 4) == a3 && v12[1] == a4 )
      {
        *v11 = (_QWORD *)*v12;
        ExFreePoolWithTag(v12, 0);
      }
      else
      {
        v11 = (_QWORD **)v12;
        ++v4;
      }
      v12 = *v11;
    }
    while ( *v11 );
    if ( v4 > 5 && !a2[2] && *a2 < 0x8000u )
      a2[2] = 1;
  }
  ExReleasePushLockEx(v10 + 8 + *((_QWORD *)v9 + 3), 0LL);
  return ExReleasePushLockEx(a2 + 4, 0LL);
}
