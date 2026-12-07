/*
 * XREFs of NtfsDeleteInternalAttributeStream
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsCloseAttributesFromRestart
 *     NtfsCloseCorruptLog
 *     NtfsCommonCreate
 *     NtfsCreateCorruptLog
 *     NtfsDecrementCleanupCounts
 *     NtfsDeleteReparsePoint
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushFcb
 *     NtfsInitializeCacheMap
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeRepairLog
 *     NtfsMountVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsProcessException
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveScb
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetReparsePointInternal
 *     NtOfsCreateAttributeEx
 *     TxfCreateBackupFileInternal
 *     TxfFloatNonpagedScb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfOpenFileProcessing
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 * Callees:
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsUnlockSystemFilePages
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
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*v10 + 200), 0);
      v9 = 1;
    }
    NtfsUnlockSystemFilePages(a1, (__int64 *)v7, v9, 1);
    v11 = *(_QWORD *)(v7 + 272);
    *(_QWORD *)(v7 + 272) = 0LL;
    v12 = *(_QWORD *)(v11 + 24);
    if ( v12 && (*(_DWORD *)(v12 + 192) & 0x4000) == 0 )
    {
      *(_DWORD *)(v11 + 88) = 0;
      *(_QWORD *)(v11 + 96) = 0LL;
    }
    if ( v9 )
    {
      ExReleasePushLockEx(*v10 + 200, 0LL);
    }
    if ( *(_QWORD *)(v11 + 48) )
    {
      CcUninitializeCacheMap(
        (PFILE_OBJECT)v11,
        (PLARGE_INTEGER)((unsigned __int64)&NtfsLarge0 & -(__int64)(a3 != 0)),
        0LL);
    }
    if ( *(_QWORD *)(v7 + 16) )
    {
      if ( *(_WORD *)v7 != 1794 )
      {
        v7 = *v10;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
    }
    if ( a4 )
    {
      ObDereferenceObjectDeferDelete((PVOID)v11);
    }
    else
    {
      ObfDereferenceObject((PVOID)v11);
    }
    return 1;
  }
  return v4;
}
