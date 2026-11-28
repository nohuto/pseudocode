/*
 * XREFs of NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC
 * Callers:
 *     NtfsDeleteObjectId @ 0x1C00CC4D8 (NtfsDeleteObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00CD2D8 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CD980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetObjectId @ 0x1C0246D84 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C0247158 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C0281AC8 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0284668 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateFileTimestampsForChange(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v3; // rsi
  __int64 v6; // rbp
  char v7; // r11
  unsigned int v8; // ebx
  int v10; // eax
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = (unsigned int *)(a2 + 4);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, 0LL);
    v10 = a3 | 0x200000;
    if ( (a3 & 0x400000) == 0 )
      v10 = a3;
    v8 = v10;
  }
  else
  {
    v6 = MEMORY[0xFFFFF78000000014];
    v11 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, &v11);
    if ( (v7 & 4) == 0 )
      *(_QWORD *)(a1 + 144) = v6;
    v8 = a3 | 0x200000;
  }
  return SetFlagInterlocked(v3, v8);
}
