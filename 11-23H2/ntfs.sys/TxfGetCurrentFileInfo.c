/*
 * XREFs of TxfGetCurrentFileInfo
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCreateNewFile
 *     NtfsFillStatInfoWithoutEffectiveAccess
 *     NtfsFindPrefix
 *     NtfsIsPosixRenameAllowed
 *     NtfsIsReparseRequired
 *     NtfsQueryAttributeTagInfo
 *     NtfsQueryStatInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 * Callees:
 *     TxfGetTransFileInfo
 *     TxfUseCurrentFileInfo
 */

__int64 __fastcall TxfGetCurrentFileInfo(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned int v7; // ecx
  __int64 result; // rax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  v9 = 0;
  if ( !*(_QWORD *)(a2 + 328) || TxfUseCurrentFileInfo(a1, a2, a4, a5) )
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
  {
    return v7;
  }
  return result;
}
