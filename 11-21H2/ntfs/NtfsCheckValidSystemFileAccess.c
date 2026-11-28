/*
 * XREFs of NtfsCheckValidSystemFileAccess @ 0x1C014EC08
 * Callers:
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsCheckValidSystemFileAccess(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  char v4; // si
  __int64 v6; // r15
  char v10; // di
  PIRP TopLevelIrp; // rax
  bool v12; // dl
  unsigned int v13; // eax
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // edx
  bool result; // al

  v4 = *(_BYTE *)(a2 + 19);
  v6 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v12 = !TopLevelIrp
     || !*((_BYTE *)TopLevelIrp + 1)
     || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0;
  if ( (v4 & 0xFB) == 0 )
    return 0;
  if ( v4 == 5 )
    return 0;
  v13 = *(_DWORD *)(a1 + 8);
  if ( v13 <= 0xF )
  {
    v14 = 61892;
    if ( _bittest(&v14, v13) )
      return 0;
  }
  v15 = *(_QWORD *)(a1 + 312);
  if ( (!v15
     || !_InterlockedCompareExchange((volatile signed __int32 *)(v15 + 132), 4, 4)
     || (*(_DWORD *)(a1 + 4) & 0x20000) == 0)
    && (*(_DWORD *)(a1 + 4) & 0x8000) == 0 )
  {
    v16 = *(_QWORD *)(v6 + 168);
    if ( !v16 || a1 != *(_QWORD *)(v16 + 176) )
    {
      v17 = *(_QWORD *)(v6 + 200);
      if ( v17 && a1 == *(_QWORD *)(v17 + 176) )
      {
        v10 = v12;
        v19 = v12 - 1048706;
        goto LABEL_20;
      }
      v18 = *(_DWORD *)(a1 + 8);
      if ( v18 >= 0x10 )
      {
        v19 = 0;
        goto LABEL_20;
      }
      if ( v18 == 11 )
      {
        v19 = (a3 != 0) - 1966210;
        goto LABEL_20;
      }
    }
  }
  v10 = 1;
  v19 = -1048705;
LABEL_20:
  v20 = v19 & *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
  result = v20 == 0;
  if ( v10 )
  {
    if ( !v20 )
      *a4 |= 0x2000u;
  }
  return result;
}
