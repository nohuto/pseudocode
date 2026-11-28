/*
 * XREFs of NtfsMapAttributeValue @ 0x1C00F3710
 * Callers:
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsMapExistingEas @ 0x1C00F3574 (NtfsMapExistingEas.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146FC4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D170 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsAddToAttributeList @ 0x1C0168E90 (NtfsAddToAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C0187E28 (UpdateAttributeListEntry.c)
 *     NtfsInitializeStorageReserve @ 0x1C0191730 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0197A00 (NtfsInitializeUpcaseInfo.c)
 *     TxfReadTopsMetadataStream @ 0x1C019D5A4 (TxfReadTopsMetadataStream.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B14 (TxfUpdateTopsMetadataStream.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A81F8 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01DC54C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsSetBitmapBits @ 0x1C01DEBC4 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260BC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C027AD98 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0291B40 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C014EFD4 (NtfsMapStream.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C024F2F4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

_QWORD *__fastcall NtfsMapAttributeValue(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _QWORD *a5, _QWORD *a6)
{
  __int64 v9; // rbx
  _QWORD *result; // rax
  __int64 Scb; // rax
  __int64 v13; // rsi
  __int64 v14; // r9
  int v15; // [rsp+28h] [rbp-50h]
  char v16; // [rsp+30h] [rbp-48h]
  _BYTE v17[8]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v18; // [rsp+48h] [rbp-30h] BYREF

  v18 = 0LL;
  v17[0] = 0;
  v9 = *a6;
  if ( *(_BYTE *)(*a6 + 8LL) )
  {
    LOWORD(v18) = 2 * *(unsigned __int8 *)(v9 + 9);
    WORD1(v18) = v18;
    *((_QWORD *)&v18 + 1) = v9 + *(unsigned __int16 *)(v9 + 10);
    Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (unsigned int)&v18, 0, 0LL, (__int64)v17);
    v13 = Scb;
    if ( (*(_DWORD *)(Scb + 192) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v9);
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"&(", 0LL);
    v14 = *(unsigned int *)(v9 + 48);
    if ( (unsigned int)v14 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x3114Fu);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v9 + 48), 201039LL, v15, v16);
      JUMPOUT(0x1C01E5502LL);
    }
    NtfsMapStream(a1, v13, 0LL, v14, a5, a3);
    result = (_QWORD *)*(unsigned int *)(v9 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = v9 + *(unsigned __int16 *)(v9 + 20);
    *a4 = *(_DWORD *)(v9 + 16);
    result = a5;
    *a5 = a6[2];
    a6[2] = 0LL;
  }
  return result;
}
