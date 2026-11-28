/*
 * XREFs of sub_18001A654 @ 0x18001A654
 * Callers:
 *     sub_18001A504 @ 0x18001A504 (sub_18001A504.c)
 *     sub_18001A5A8 @ 0x18001A5A8 (sub_18001A5A8.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A700 @ 0x18001A700 (sub_18001A700.c)
 */

__int64 __fastcall sub_18001A654(__int64 a1, unsigned int *a2)
{
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // edi
  unsigned int *v10; // rax
  int v11; // edx
  int v12; // edx
  const char *v13; // rax
  unsigned int *v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 16) + *(unsigned int *)(a1 + 4);
  if ( v3 - (unsigned __int64)a2 < 0xE )
  {
    v10 = a2 + 3;
    v11 = 522;
LABEL_11:
    sub_180015A00(
      (int)retaddr,
      v11,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024887,
      "Name %ws",
      v10);
    return 2147942409LL;
  }
  v4 = *a2;
  v5 = (char *)a2 + v4;
  v6 = a2[2];
  if ( (unsigned __int64)v5 > v3 )
  {
    v10 = a2 + 3;
    v11 = 528;
    goto LABEL_11;
  }
  if ( (char *)a2 + 2 * v6 + 12 > v5 - 2 )
  {
    v10 = a2 + 3;
    v11 = 532;
    goto LABEL_11;
  }
  if ( (unsigned int)(v6 - 1) > 0xFE )
  {
    v15 = v6;
    v12 = 537;
LABEL_13:
    v14 = a2 + 3;
    v13 = "Name %ws len %u";
LABEL_14:
    sub_180015A00(
      (int)retaddr,
      v12,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024887,
      v13,
      v14,
      v15);
    return 2147942409LL;
  }
  if ( *((_WORD *)a2 + v6 + 6) )
  {
    v15 = v6;
    v12 = 541;
    goto LABEL_13;
  }
  v7 = (unsigned int)(v4 - 2 * v6 - 14);
  if ( (unsigned int)v7 > 0x2000 )
  {
    v15 = v7;
    v14 = a2 + 3;
    v12 = 546;
    v13 = "Name %ws bufLen %u";
    goto LABEL_14;
  }
  v8 = sub_18001A700(a2[1], v7);
  if ( v8 >= 0 )
    return 0LL;
  sub_180015A00(
    (int)retaddr,
    551,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    v8,
    "ValidateType %ws type %u bufLen %u",
    a2 + 3,
    a2[1],
    *a2 - 2 * a2[2] - 14);
  return (unsigned int)v8;
}
