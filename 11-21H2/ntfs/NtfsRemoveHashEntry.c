/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C01266C8
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C001AA90 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00FD2B0 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C0100BA4 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsFullDeleteLcb @ 0x1C01273B0 (NtfsFullDeleteLcb.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C025A758 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsClearPrefixHashForTree @ 0x1C02657E8 (NtfsClearPrefixHashForTree.c)
 *     NtfsCombineLcbs @ 0x1C02658FC (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C0265B38 (NtfsDeleteNormalizedName.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C027F7D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x1C003C63A (McTemplateU0pdpw_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(__int64 a1, _DWORD *a2, int a3, __int64 a4)
{
  unsigned int v4; // ebp
  unsigned int v8; // eax
  unsigned __int64 v9; // r13
  __int64 v10; // r15
  _QWORD **v11; // r14
  _QWORD *v12; // rcx

  v4 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) != 0 )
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
  v8 = a3 & (*a2 - 1);
  if ( v8 < a2[1] )
    v8 = a3 & (2 * *a2 - 1);
  v9 = (unsigned __int64)v8 >> 10;
  v10 = 16LL * (v8 & 0x3FF);
  ExAcquirePushLockExclusiveEx(v10 + *(_QWORD *)&a2[2 * v9 + 6] + 8LL, 0LL);
  v11 = (_QWORD **)(v10 + *(_QWORD *)&a2[2 * v9 + 6]);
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
  ExReleasePushLockEx(v10 + 8 + *(_QWORD *)&a2[2 * v9 + 6], 0LL);
  return ExReleasePushLockEx(a2 + 4, 0LL);
}
