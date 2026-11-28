/*
 * XREFs of sub_18006F484 @ 0x18006F484
 * Callers:
 *     sub_18006EF34 @ 0x18006EF34 (sub_18006EF34.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_18001CB90 @ 0x18001CB90 (sub_18001CB90.c)
 *     sub_18001CBCC @ 0x18001CBCC (sub_18001CBCC.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 */

__int64 __fastcall sub_18006F484(__int64 a1, __int64 a2, __int64 a3)
{
  const WCHAR *v3; // rdx
  int v6; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  _WORD *v9; // rax
  _WORD *v10; // rsi
  PVOID v11; // r12
  int v12; // eax
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rcx
  _WORD *v15; // rax
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  signed __int64 v21; // r8
  __int16 v22; // ax
  char *v23; // rax
  int v24; // eax
  unsigned __int64 v25; // rcx
  _WORD *v26; // rax
  unsigned __int64 v27; // r8
  char *v28; // rdx
  unsigned __int64 v29; // rcx
  __int64 v30; // r9
  signed __int64 v31; // r8
  __int16 v32; // ax
  char *v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // edi
  int v38; // eax
  const char *v39; // rax
  __int64 v40; // rdx
  int v41; // [rsp+28h] [rbp-38h]
  PVOID P[2]; // [rsp+40h] [rbp-20h] BYREF
  int v43; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  _WORD *v45; // [rsp+90h] [rbp+30h] BYREF

  v3 = *(const WCHAR **)(a1 + 16);
  v45 = 0LL;
  v43 = 0;
  *(_OWORD *)P = 0LL;
  v6 = sub_18001CEC8(4LL, v3, (__int64)P);
  if ( v6 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      1859,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v6,
      "GetUserProfileFolderPath");
LABEL_56:
    sub_180088AD4(P);
    sub_1801537B8(&v45);
    return (unsigned int)v6;
  }
  v7 = LODWORD(P[0]) + *(unsigned int *)(a1 + 32) + *(unsigned int *)(a1 + 52) + (*(_DWORD *)a1 != 0 ? 23LL : 11LL);
  v8 = v7 + 1;
  v9 = sub_18001CB90(v7 + 1);
  v10 = v9;
  if ( !v9 )
  {
    v41 = v7;
    v6 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      1872,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "Allocate %d",
      v41);
    goto LABEL_56;
  }
  v11 = P[1];
  v45 = v9;
  v12 = sub_180007940(v9, v7 + 1, (__int64)P[1]);
  if ( v12 < 0 )
  {
    v38 = sub_180152BD4(
            retaddr,
            1876LL,
            "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (unsigned int)v12,
            "RtlStringCchCopyW %ws %d",
            v11,
            v7);
LABEL_46:
    v6 = v38;
    goto LABEL_56;
  }
  if ( v8 > 0x7FFFFFFF )
  {
    v16 = v8 > 0x7FFFFFFF ? 0xC000000D : 0;
  }
  else
  {
    v14 = v7 + 1;
    v15 = v10;
    do
    {
      if ( *v15 == (_WORD)v13 )
        break;
      ++v15;
      --v14;
    }
    while ( v14 );
    v16 = v14 == 0 ? 0xC000000D : 0;
    if ( v14 )
      v17 = v8 - v14;
    else
      v17 = v13;
    if ( v14 )
    {
      v18 = (char *)&v10[v17];
      v19 = v8 - v17;
      if ( v8 != v17 )
      {
        v20 = 2147483646LL;
        v21 = (char *)&xmmword_18029AF58 - v18;
        do
        {
          if ( !v20 )
            break;
          v22 = *(_WORD *)&v18[v21];
          if ( !v22 )
            break;
          *(_WORD *)v18 = v22;
          --v20;
          v18 += 2;
          --v19;
        }
        while ( v19 );
      }
      v23 = v18 - 2;
      if ( v19 )
        v23 = v18;
      v16 = v19 == 0 ? 0x80000005 : 0;
      *(_WORD *)v23 = v13;
    }
  }
  if ( (int)v16 < 0 )
  {
    v39 = "RtlStringCchCatW PROFILE_SUBDIR %d";
    v40 = 1880LL;
LABEL_45:
    v38 = sub_180152BD4(
            retaddr,
            v40,
            "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            v16,
            v39,
            v7);
    goto LABEL_46;
  }
  v24 = sub_18001C654(v10, v7 + 1, *(_QWORD *)(a1 + 24));
  if ( v24 < 0 )
  {
    v38 = sub_180152BD4(
            retaddr,
            1884LL,
            "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (unsigned int)v24,
            "RtlStringCchCatW Family %d",
            v7);
    goto LABEL_46;
  }
  if ( v8 > 0x7FFFFFFF )
  {
    v16 = v8 > 0x7FFFFFFF ? 0xC000000D : 0;
  }
  else
  {
    v25 = v7 + 1;
    v26 = v10;
    do
    {
      if ( !*v26 )
        break;
      ++v26;
      --v25;
    }
    while ( v25 );
    v16 = v25 == 0 ? 0xC000000D : 0;
    if ( v25 )
      v27 = v8 - v25;
    else
      v27 = 0LL;
    if ( v25 )
    {
      v28 = (char *)&v10[v27];
      v29 = v8 - v27;
      if ( v8 != v27 )
      {
        v30 = 2147483646LL;
        v31 = (char *)L"\\" - v28;
        do
        {
          if ( !v30 )
            break;
          v32 = *(_WORD *)&v28[v31];
          if ( !v32 )
            break;
          *(_WORD *)v28 = v32;
          --v30;
          v28 += 2;
          --v29;
        }
        while ( v29 );
      }
      v33 = v28 - 2;
      if ( v29 )
        v33 = v28;
      v16 = v29 == 0 ? 0x80000005 : 0;
      *(_WORD *)v33 = 0;
    }
  }
  if ( (int)v16 < 0 )
  {
    v39 = "RtlStringCchCatW \\ %d";
    v40 = 1888LL;
    goto LABEL_45;
  }
  v34 = sub_18001C654(v10, v7 + 1, *(_QWORD *)(a1 + 16));
  if ( v34 < 0 )
  {
    v38 = sub_180152BD4(
            retaddr,
            1890LL,
            "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (unsigned int)v34,
            "RtlStringCchCatW userSid %d",
            v7);
    goto LABEL_46;
  }
  v35 = sub_18001CBCC(a1, v10, v7);
  v36 = v35;
  if ( v35 < 0 )
  {
    sub_180013598((int)retaddr, 1894, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v35);
    v6 = v36;
    goto LABEL_56;
  }
  *(_QWORD *)a3 = v10;
  *(_DWORD *)(a3 + 8) = v7;
  if ( v11 )
    AppXFreeMemory_0(v11);
  return 0LL;
}
