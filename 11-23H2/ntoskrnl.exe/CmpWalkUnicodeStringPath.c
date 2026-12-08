/*
 * XREFs of CmpWalkUnicodeStringPath
 * Callers:
 *     CmpFindHiveSubKey
 *     CmpWalkPath
 * Callees:
 *     CmpFindSubKeyByNameWithStatus
 *     CmpGetNextName
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpWalkUnicodeStringPath(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, __int128 *a3)
{
  unsigned int v3; // edi
  __int64 CellFlat; // rax
  UNICODE_STRING v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  int v11; // [rsp+74h] [rbp+34h]

  v10 = -1;
  v3 = BugCheckParameter4;
  v7 = 0LL;
  v11 = 0;
  v8 = *a3;
  while ( 1 )
  {
    CmpGetNextName((__int16 *)&v8, &v7, (bool *)&v9);
    if ( !v7.Length )
    {
      break;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v3, &v10);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v3, (__int64)&v10);
    }
    if ( CellFlat )
    {
      v9 = 0;
      CmpFindSubKeyByNameWithStatus(BugCheckParameter3, CellFlat, (__m128i *)&v7, &v9);
      v3 = v9;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v10);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v10);
      }
      if ( v3 != -1 )
      {
        continue;
      }
    }
    return 0xFFFFFFFFLL;
  }
  return v3;
}
