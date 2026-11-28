/*
 * XREFs of NtfsDeleteInternalAttributeStream @ 0x1C015A008
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsInitializeCacheMap @ 0x1C0013280 (NtfsInitializeCacheMap.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001BA70 (NtfsDecrementCleanupCounts.c)
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsRemoveScb @ 0x1C0127278 (NtfsRemoveScb.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C01596F8 (NtfsCloseCorruptLog.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0159E70 (NtfsCacheCoherencyFlush.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeCorruptLog @ 0x1C0189ECC (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C018C69C (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AC244 (NtfsCloseAttributesFromRestart.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     TxfCreateBackupFileInternal @ 0x1C026AFB8 (TxfCreateBackupFileInternal.c)
 *     TxfFloatNonpagedScb @ 0x1C0276C70 (TxfFloatNonpagedScb.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02872B4 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsUnlockSystemFilePages @ 0x1C001EBA4 (NtfsUnlockSystemFilePages.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsDeleteInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4)
{
  char v4; // bl
  __int64 v7; // rdi
  char v9; // bp
  __int64 *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rax

  v4 = 0;
  v7 = a2;
  v9 = 0;
  if ( *(_QWORD *)(a2 + 272)
    && (*(_DWORD *)(a2 + 192) & 0x400) == 0
    && (!*(_QWORD *)(a2 + 16) || NtfsAcquirePagingResourceExclusive(a1, a2, 0)) )
  {
    v10 = (__int64 *)(v7 + 176);
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 104LL) + 64LL))
      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 184) + 2160LL))
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 )
    {
      ExAcquirePushLockExclusiveEx(*v10 + 200, 0LL);
      v9 = 1;
    }
    NtfsUnlockSystemFilePages(a1, (_QWORD *)v7, v9, 1);
    v11 = *(_QWORD *)(v7 + 272);
    *(_QWORD *)(v7 + 272) = 0LL;
    v12 = *(_QWORD *)(v11 + 24);
    if ( v12 && (*(_DWORD *)(v12 + 192) & 0x4000) == 0 )
    {
      *(_DWORD *)(v11 + 88) = 0;
      *(_QWORD *)(v11 + 96) = 0LL;
    }
    if ( v9 )
      ExReleasePushLockEx(*v10 + 200, 0LL);
    if ( *(_QWORD *)(v11 + 48) )
      CcUninitializeCacheMap(
        (PFILE_OBJECT)v11,
        (PLARGE_INTEGER)((unsigned __int64)&NtfsLarge0 & -(__int64)(a3 != 0)),
        0LL);
    if ( *(_QWORD *)(v7 + 16) )
    {
      if ( *(_WORD *)v7 != 1794 )
        v7 = *v10;
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
    }
    if ( a4 )
      ObDereferenceObjectDeferDelete((PVOID)v11);
    else
      ObfDereferenceObject((PVOID)v11);
    return 1;
  }
  return v4;
}
