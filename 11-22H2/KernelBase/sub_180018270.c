/*
 * XREFs of sub_180018270 @ 0x180018270
 * Callers:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     sub_180152A14 @ 0x180152A14 (sub_180152A14.c)
 */

__int64 __fastcall sub_180018270(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // eax
  _DWORD *v4; // rbp
  unsigned int v5; // ecx
  char v6; // si
  WCHAR *v7; // rbp
  unsigned __int64 v8; // rax
  int v9; // r15d
  __int64 v10; // r14
  LSTATUS v11; // eax
  signed int v12; // edi
  DWORD v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v17; // eax
  _BYTE *v18; // rax
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  DWORD cchName; // [rsp+78h] [rbp+10h] BYREF

  v2 = **(_DWORD **)(a1 + 24);
  if ( *(_DWORD *)(a1 + 16) < v2 )
    v3 = -1;
  else
    v3 = *(_DWORD *)(a1 + 16) - v2;
  v4 = *(_DWORD **)a1;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 16) >= v2 )
    v5 = v3;
  if ( v4 && v5 >= 0x1C )
  {
    v6 = 0;
    v7 = (WCHAR *)(v4 + 6);
    v8 = ((unsigned __int64)v5 - 24) >> 1;
  }
  else
  {
    v6 = 1;
    v7 = (WCHAR *)&unk_180385620;
    LODWORD(v8) = 256;
  }
  v9 = 0;
  cchName = v8;
  if ( v6 )
    goto LABEL_35;
  while ( 1 )
  {
    v10 = *(_QWORD *)(a1 + 40);
    v11 = RegEnumKeyExW(*(HKEY *)v10, *(_DWORD *)(v10 + 8), v7, &cchName, 0LL, 0LL, 0LL, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v12 < 0 )
    {
      if ( v12 != -2147024637 && v12 != -2147024662 )
      {
        sub_180152A14((unsigned int)v12);
        sub_180015C60(
          (int)retaddr,
          61,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
          v12);
        v17 = sub_180018C58((unsigned int)v12, 2147958213LL);
        v12 = v17;
        if ( v17 < 0 )
          sub_180013598(
            (int)retaddr,
            61,
            (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
            v17);
      }
    }
    else
    {
      ++*(_DWORD *)(v10 + 8);
      v9 = 1;
      v12 = 0;
    }
    if ( v6 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( v12 == -2147024637 )
      return 2147942659LL;
    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024662 )
    {
      sub_180015A00(
        (int)retaddr,
        316,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        v12,
        "itemFetcher");
      return (unsigned int)v12;
    }
    if ( v12 >= 0 )
      break;
    if ( v6 )
      return sub_180012D84(
               (int)retaddr,
               358,
               (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
               1359);
    v6 = 1;
    cchName = 256;
    v7 = (WCHAR *)&unk_180385620;
    v9 = 0;
LABEL_35:
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
  }
  v13 = 2 * cchName + 26;
  **(_DWORD **)(a1 + 24) += v13;
  if ( v6 )
  {
    v18 = *(_BYTE **)(a1 + 32);
    if ( !*v18 )
      *v18 = 1;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 8);
    if ( v14 )
      *(_QWORD *)(v14 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v9;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v15 = *(_QWORD *)a1 + v13;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v15;
  }
  return 0LL;
}
