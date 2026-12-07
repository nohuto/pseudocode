/*
 * XREFs of CmpGetStateSepKeysRedirectionPathValue
 * Callers:
 *     CmpFindRedirectedDriverServiceStateNode
 * Callees:
 *     CmpFindHiveSubKey
 *     CmpFindSubKeyByName
 *     CmpFindValueByName
 *     CmpValueToData
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpGetStateSepKeysRedirectionPathValue(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned int SubKeyByName; // edi
  __int64 v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rax
  unsigned int ValueByName; // edi
  ULONG_PTR v13; // rax
  PVOID v14; // rax
  bool v15; // zf
  __int64 v16; // r9
  unsigned __int16 v17; // r8
  unsigned __int16 i; // dx
  unsigned int v19[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v20[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v21[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v22[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+90h] [rbp+30h] BYREF
  int v25; // [rsp+94h] [rbp+34h]

  v25 = HIDWORD(a3);
  v19[1] = 0;
  v20[1] = 0;
  v21[1] = 0;
  v22[1] = 0;
  v19[0] = -1;
  v20[0] = -1;
  v21[0] = -1;
  v24 = 0;
  v23 = 0LL;
  v22[0] = -1;
  if ( !CmpFindHiveSubKey(BugCheckParameter3, a2, (__int128 *)L"pr", (unsigned __int64 *)&v23, v22) )
  {
    return 0;
  }
  SubKeyByName = CmpFindSubKeyByName(BugCheckParameter3, v23, (__m128i *)L"\b\n");
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v22);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v22);
  }
  if ( SubKeyByName == -1 )
  {
    return 0;
  }
  v9 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
     ? HvpGetCellFlat(BugCheckParameter3, SubKeyByName, v19)
     : HvpGetCellPaged(BugCheckParameter3, SubKeyByName, (__int64)v19);
  if ( !v9 )
  {
    return 0;
  }
  v10 = CmpFindSubKeyByName(BugCheckParameter3, v9, (__m128i *)&CmpDriverStateSourceIdName);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v19);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v19);
  }
  if ( v10 == -1 )
  {
    return 0;
  }
  v11 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
      ? HvpGetCellFlat(BugCheckParameter3, v10, v20)
      : HvpGetCellPaged(BugCheckParameter3, v10, (__int64)v20);
  if ( !v11 )
  {
    return 0;
  }
  ValueByName = CmpFindValueByName(BugCheckParameter3, v11, (__int64)&CmpTargetNtPathString);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v20);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v20);
  }
  if ( ValueByName == -1 )
  {
    return 0;
  }
  v13 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
      ? HvpGetCellFlat(BugCheckParameter3, ValueByName, v21)
      : HvpGetCellPaged(BugCheckParameter3, ValueByName, (__int64)v21);
  if ( !v13 )
  {
    return 0;
  }
  v14 = CmpValueToData(BugCheckParameter3, ValueByName, v13, &v24, a5);
  v15 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  *(_QWORD *)(a4 + 8) = v14;
  if ( v15 )
  {
    HvpReleaseCellPaged(BugCheckParameter3, v21);
  }
  else
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v21);
  }
  v16 = *(_QWORD *)(a4 + 8);
  if ( !v16 )
  {
    return 0;
  }
  v17 = v24;
  *(_WORD *)(a4 + 2) = v24;
  *(_WORD *)a4 = 0;
  if ( v17 )
  {
    for ( i = 0; i < v17; *(_WORD *)a4 = i )
    {
      if ( !*(_WORD *)(v16 + 2 * ((unsigned __int64)i >> 1)) )
      {
        break;
      }
      i += 2;
    }
  }
  return 1;
}
