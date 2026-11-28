/*
 * XREFs of sub_1800B8418 @ 0x1800B8418
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 * Callees:
 *     sub_18000AF08 @ 0x18000AF08 (sub_18000AF08.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1800A8E10 @ 0x1800A8E10 (sub_1800A8E10.c)
 *     sub_1800B8268 @ 0x1800B8268 (sub_1800B8268.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 *     sub_18015848C @ 0x18015848C (sub_18015848C.c)
 *     sub_1801586A4 @ 0x1801586A4 (sub_1801586A4.c)
 *     sub_180158744 @ 0x180158744 (sub_180158744.c)
 *     sub_1801587CC @ 0x1801587CC (sub_1801587CC.c)
 *     sub_1801596A8 @ 0x1801596A8 (sub_1801596A8.c)
 */

__int64 __fastcall sub_1800B8418(__int64 a1)
{
  __int64 v1; // rax
  HKEY *v3; // rcx
  const wchar_t ***v4; // r15
  int v5; // ebx
  __int64 v6; // r14
  int v7; // r13d
  DWORD i; // edx
  int v9; // eax
  int *v10; // rcx
  int v11; // eax
  int *v12; // rdx
  LSTATUS InfoKeyW; // eax
  int v14; // eax
  _OWORD *v15; // rdx
  __int64 v16; // rbx
  int v17; // eax
  int v18; // r14d
  int v19; // eax
  int v20; // edi
  __int128 v22; // [rsp+60h] [rbp-49h] BYREF
  int v23; // [rsp+70h] [rbp-39h]
  _QWORD v24[17]; // [rsp+78h] [rbp-31h] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]
  unsigned int v26; // [rsp+110h] [rbp+67h] BYREF
  __int64 cSubKeys; // [rsp+118h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+120h] [rbp+77h] BYREF
  _OWORD *v29; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(HKEY **)a1;
  hKey = 0LL;
  v4 = (const wchar_t ***)(a1 + 16);
  v5 = sub_18000AF08(v3, *(const WCHAR **)(v1 + 8), 131353LL, &hKey);
  v6 = a1 + 24;
  if ( v5 >= 0 )
  {
    v26 = 0;
    v22 = 0LL;
    v23 = 0;
    v7 = 1;
    for ( i = 0; ; i = v7++ )
    {
      v11 = sub_1800A8E10(&hKey, i, (__int64)&v22);
      **(_DWORD **)(a1 + 32) = v11;
      if ( v11 < 0 )
        break;
      v24[0] = &hKey;
      v24[1] = &v22;
      v24[2] = *(_QWORD *)(a1 + 48);
      v24[3] = *v4;
      v24[4] = *(_QWORD *)v6;
      v24[5] = *(_QWORD *)(a1 + 8);
      v24[6] = *(_QWORD *)(a1 + 56);
      v24[7] = &v26;
      v9 = sub_1800B8268((__int64)v24);
      v10 = *(int **)(a1 + 40);
      if ( *v10 >= 0 )
        *v10 = v9;
    }
    if ( v11 != -2147024637 )
    {
      sub_1801572AC(
        retaddr,
        469LL,
        "onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (unsigned int)v11,
        "Failed to enumerate key %ls\\%ls\\%ls at index %u",
        **v4,
        *(const wchar_t **)(*(_QWORD *)v6 + 8LL),
        *(const wchar_t **)(*(_QWORD *)(a1 + 8) + 8LL),
        v7 - 1);
      v12 = *(int **)(a1 + 40);
      if ( *v12 >= 0 )
        *v12 = **(_DWORD **)(a1 + 32);
    }
    LODWORD(cSubKeys) = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( InfoKeyW )
    {
      v5 = sub_180012D84(
             (int)retaddr,
             476,
             (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
             InfoKeyW);
LABEL_13:
      sub_180088AD4((__int64)&v22);
      goto LABEL_29;
    }
    if ( (_DWORD)cSubKeys )
    {
      if ( (_DWORD)cSubKeys != v26 )
        goto LABEL_28;
      v14 = sub_1801596A8(
              *(_QWORD *)(a1 + 56),
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL) - v26,
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL));
      v5 = v14;
      if ( v14 < 0 )
      {
        sub_180013598((int)retaddr, 483, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v14);
        goto LABEL_13;
      }
    }
    cSubKeys = 0LL;
    v29 = 0LL;
    sub_18000EB5C(24LL, &v29);
    v15 = v29;
    if ( v29 )
    {
      *v29 = 0LL;
      *((_QWORD *)v15 + 2) = 0LL;
      *((_DWORD *)v15 + 4) = 0;
    }
    else
    {
      v15 = 0LL;
    }
    sub_1801586A4(&cSubKeys, v15);
    v16 = cSubKeys;
    if ( !cSubKeys )
    {
      v5 = -2147024882;
      sub_180013598((int)retaddr, 489, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", -2147024882);
      sub_18015848C(0LL);
      goto LABEL_13;
    }
    v17 = sub_1801587CC(*(_QWORD *)(*(_QWORD *)v6 + 8LL), *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0LL, &cSubKeys);
    v18 = v17;
    if ( v17 < 0 )
    {
      sub_180013598((int)retaddr, 490, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v17);
      sub_18015848C(v16);
      sub_180088AD4((__int64)&v22);
      v5 = v18;
      goto LABEL_29;
    }
    v19 = sub_180158744(*(_QWORD *)(a1 + 56), v16);
    v20 = v19;
    if ( v19 < 0 )
    {
      sub_180013598((int)retaddr, 491, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v19);
      sub_18015848C(v16);
      sub_180088AD4((__int64)&v22);
      v5 = v20;
      goto LABEL_29;
    }
    sub_18015848C(0LL);
LABEL_28:
    sub_180088AD4((__int64)&v22);
    v5 = 0;
    goto LABEL_29;
  }
  sub_180015A00(
    (int)retaddr,
    429,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    v5,
    "Failed to open key %ls\\%ls\\%ls",
    **v4,
    *(const wchar_t **)(*(_QWORD *)v6 + 8LL),
    *(const wchar_t **)(*(_QWORD *)(a1 + 8) + 8LL));
LABEL_29:
  sub_180085744(&hKey);
  return (unsigned int)v5;
}
