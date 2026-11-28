/*
 * XREFs of NtfsUpdateFileTimestampsForChange @ 0x1C0148FBC
 * Callers:
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteObjectId @ 0x1C0142730 (NtfsDeleteObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C014550C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146710 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C0149060 (NtfsCommonSetEa.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsSetObjectId @ 0x1C024FFB0 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C0250398 (NtfsSetObjectIdExtendedInfo.c)
 *     TxfRedoCreateAttr @ 0x1C028EEBC (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0291B40 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136820 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateFileTimestampsForChange(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v3; // r14
  __int64 v6; // rsi
  char v7; // r11
  unsigned int v8; // ebx
  unsigned int v10; // r11d
  int v11; // edx
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = (unsigned int *)(a2 + 4);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, 0LL);
    v11 = a3;
    v8 = a3 | 0x200000;
    if ( (v11 & 0x400000) == 0 )
      v8 = v10;
  }
  else
  {
    v6 = MEMORY[0xFFFFF78000000014];
    v12 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, &v12);
    if ( (v7 & 4) == 0 )
      *(_QWORD *)(a1 + 144) = v6;
    v8 = a3 | 0x200000;
  }
  return SetFlagInterlocked(v3, v8);
}
