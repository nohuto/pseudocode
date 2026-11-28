/*
 * XREFs of NtfsMapAttributeValue @ 0x1C00D36A0
 * Callers:
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGetReparsePoint @ 0x1C00D2464 (NtfsGetReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsMapExistingEas @ 0x1C01103F0 (NtfsMapExistingEas.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     UpdateAttributeListEntry @ 0x1C017948C (UpdateAttributeListEntry.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsAddToAttributeList @ 0x1C0184A4C (NtfsAddToAttributeList.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C01923A4 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeStorageReserve @ 0x1C01999C0 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019F774 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A0B00 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01CFB4A (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsSetBitmapBits @ 0x1C01D1A4C (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0259094 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C026D604 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0284668 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02460D4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

PVOID *__fastcall NtfsMapAttributeValue(__int64 a1, int a2, PVOID *a3, _DWORD *a4, PVOID *a5, _QWORD *a6)
{
  __int64 v9; // rbx
  PVOID *result; // rax
  __int64 Scb; // rax
  __int64 v13; // rsi
  ULONG v14; // r9d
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
    v14 = *(_DWORD *)(v9 + 48);
    if ( v14 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x3114Du);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v9 + 48), 201037LL, v15, v16);
      JUMPOUT(0x1C01D8162LL);
    }
    NtfsMapStream(a1, v13, 0LL, v14, a5, a3);
    result = (PVOID *)*(unsigned int *)(v9 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = (PVOID)(v9 + *(unsigned __int16 *)(v9 + 20));
    *a4 = *(_DWORD *)(v9 + 16);
    result = a5;
    *a5 = (PVOID)a6[2];
    a6[2] = 0LL;
  }
  return result;
}
