/*
 * XREFs of NtfsDecrementCloseCounts
 * Callers:
 *     EfsDeleteEfsData
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsReadEfsData
 *     EfsSetStreamTransition
 *     NtfsBackoutFailedOpensPriv
 *     NtfsCloseCorruptLog
 *     NtfsCommonClose
 *     NtfsCreateCorruptLog
 *     NtfsFsdClose
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRepairLog
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMountVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRepairObjectId
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtOfsCloseAttribute
 *     NtOfsCloseAttributeSafe
 *     NtOfsCloseIndexSafe
 *     NtOfsCreateAttributeEx
 *     SetEfsData
 *     TxfCloseInternalTxfDirectory
 *     TxfDeleteIsoNamesForTransaction
 *     TxfFsctlCreateSecondaryRm
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfRedoRenameStream
 *     TxfResetRm
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsDecrementScbCloseCount
 *     NtfsTeardownStructures
 */

void __fastcall NtfsDecrementCloseCounts(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // r14
  __int64 v8; // rsi
  volatile signed __int32 *v9; // rbx
  char v14; // [rsp+78h] [rbp+20h] BYREF

  v7 = &v14;
  v8 = *(_QWORD *)(a2 + 176);
  v9 = *(volatile signed __int32 **)(a2 + 184);
  if ( a7 )
  {
    v7 = a7;
  }
  v14 = 0;
  *v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 4) != 0 )
  {
    _InterlockedDecrement(v9 + 70);
  }
  NtfsDecrementScbCloseCount((_WORD *)a2);
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
  _InterlockedDecrement(v9 + 65);
  if ( a4 )
  {
    _InterlockedDecrement(v9 + 67);
  }
  if ( a5 )
  {
    _InterlockedDecrement(v9 + 66);
  }
  if ( !a6
    && (!*(_DWORD *)(a2 + 204)
     || !*(_DWORD *)(a2 + 200)
     && *(_QWORD *)(a2 + 272)
     && (*(_DWORD *)(v8 + 4) & 0x20100) == 0
     && ((unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u || *(_QWORD *)(a2 + 624) == a2 + 624)) )
  {
    NtfsTeardownStructures(a1, a2, a3, 0, v7);
  }
}
