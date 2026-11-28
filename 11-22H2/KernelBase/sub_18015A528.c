/*
 * XREFs of sub_18015A528 @ 0x18015A528
 * Callers:
 *     sub_1801588E0 @ 0x1801588E0 (sub_1801588E0.c)
 *     GetPackageFamilyNameFromProgId @ 0x18015D640 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1801585C0 @ 0x1801585C0 (sub_1801585C0.c)
 *     sub_1801599D4 @ 0x1801599D4 (sub_1801599D4.c)
 *     sub_18015A440 @ 0x18015A440 (sub_18015A440.c)
 */

__int64 __fastcall sub_18015A528(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+40h] [rbp-40h]
  int v14; // [rsp+44h] [rbp-3Ch]
  __int64 v15; // [rsp+48h] [rbp-38h]
  __int128 v16; // [rsp+50h] [rbp-30h]
  __int128 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+78h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  char v21; // [rsp+A8h] [rbp+28h] BYREF

  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v12 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v21 = 0;
  v5 = sub_1801599D4(a1, a2, 1LL, (__int64 *)&v12, &v21);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( v21 )
    {
      v10 = sub_18015A440(a1, *((__int64 *)&v12 + 1), v6, a3, &v21);
      v7 = v10;
      if ( v10 < 0 )
      {
        v8 = v10;
        v9 = 184;
        goto LABEL_6;
      }
      if ( v21 )
      {
        v7 = 0;
        goto LABEL_12;
      }
      v9 = 185;
    }
    else
    {
      v9 = 181;
    }
    v7 = -2147023728;
    v8 = -2147023728;
  }
  else
  {
    v8 = v5;
    v9 = 180;
  }
LABEL_6:
  sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v8);
LABEL_12:
  sub_1801585C0(&v12);
  return v7;
}
