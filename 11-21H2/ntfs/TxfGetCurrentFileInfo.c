/*
 * XREFs of TxfGetCurrentFileInfo @ 0x1C00D2C0C
 * Callers:
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsQueryStatInfo @ 0x1C011E620 (NtfsQueryStatInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C014F364 (NtfsQueryAttributeTagInfo.c)
 *     NtfsIsReparseRequired @ 0x1C0156D8C (NtfsIsReparseRequired.c)
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01F6E58 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C021C028 (NtfsIsPosixRenameAllowed.c)
 * Callees:
 *     TxfUseCurrentFileInfo @ 0x1C00D37E4 (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C026C1B8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall TxfGetCurrentFileInfo(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  unsigned int v7; // ecx
  __int64 result; // rax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  v9 = 0;
  if ( !*(_QWORD *)(a2 + 320) || (unsigned int)TxfUseCurrentFileInfo(a1, a2, a4, a5) )
  {
    v7 = *(_DWORD *)(a2 + 176);
    result = *(unsigned int *)(a2 + 180);
  }
  else
  {
    TxfGetTransFileInfo(a2, &v10, &v9);
    v7 = v10;
    result = v9;
  }
  if ( a3 )
    return v7;
  return result;
}
