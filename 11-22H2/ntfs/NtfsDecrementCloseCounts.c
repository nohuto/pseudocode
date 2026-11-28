/*
 * XREFs of NtfsDecrementCloseCounts @ 0x1C001B460
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtOfsCloseAttributeSafe @ 0x1C00E4864 (NtOfsCloseAttributeSafe.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C00E7DA0 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C00E85D0 (NtfsCloseCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsCloseAttribute @ 0x1C0119B64 (NtOfsCloseAttribute.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     TxfShutdownVolume @ 0x1C017BB08 (TxfShutdownVolume.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C017FE18 (TxfDeleteIsoNamesForTransaction.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0188E14 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsInitializeCorruptLog @ 0x1C019E390 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7FC (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1780 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C01A1F94 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfDir @ 0x1C01A3128 (TxfInitializeTxfDir.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A420C (NtfsInitializeQuotaIndex.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5890 (TxfInitializeRootDirScb.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     NtfsStreamRename @ 0x1C0227BE4 (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E4A4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C029F3FC (TxfCloseInternalTxfDirectory.c)
 *     EfsSetStreamTransition @ 0x1C02A5950 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C02A89B4 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C02A8AA8 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02A8C30 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02A940C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02A98F4 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C02ABCC4 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 */

_QWORD *__fastcall NtfsDecrementCloseCounts(int a1, __int64 a2, __int64 a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // r14
  __int64 v8; // rsi
  volatile signed __int32 *v9; // rbx
  _QWORD *result; // rax
  char v14; // [rsp+78h] [rbp+20h] BYREF

  v7 = &v14;
  v8 = *(_QWORD *)(a2 + 176);
  v9 = *(volatile signed __int32 **)(a2 + 184);
  if ( a7 )
    v7 = a7;
  v14 = 0;
  *v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 4) != 0 )
    _InterlockedDecrement(v9 + 70);
  result = (_QWORD *)NtfsDecrementScbCloseCount(a2);
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
  _InterlockedDecrement(v9 + 65);
  if ( a4 )
    _InterlockedDecrement(v9 + 67);
  if ( a5 )
    _InterlockedDecrement(v9 + 66);
  if ( !a6 )
  {
    if ( !*(_DWORD *)(a2 + 204) )
      return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
    if ( !*(_DWORD *)(a2 + 200) )
    {
      if ( *(_QWORD *)(a2 + 272) )
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 )
        {
          if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
            return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
          result = (_QWORD *)(a2 + 624);
          if ( (_QWORD *)*result == result )
            return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
        }
      }
    }
  }
  return result;
}
