/*
 * XREFs of sub_180158C38 @ 0x180158C38
 * Callers:
 *     sub_1801599D4 @ 0x1801599D4 (sub_1801599D4.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800265E4 @ 0x1800265E4 (sub_1800265E4.c)
 *     sub_18007941C @ 0x18007941C (sub_18007941C.c)
 */

__int64 __fastcall sub_180158C38(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  int v8; // esi
  int v9; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int Field_Binary; // eax
  int v17; // ebx
  __int64 v18; // rcx
  __int64 *v19; // [rsp+20h] [rbp-20h]
  __int64 *v20; // [rsp+20h] [rbp-20h]
  __int64 *v21; // [rsp+20h] [rbp-20h]
  __int64 *v22; // [rsp+20h] [rbp-20h]
  __int64 *v23; // [rsp+20h] [rbp-20h]
  __int64 v24; // [rsp+28h] [rbp-18h] BYREF
  char v25; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_7;
  v8 = sub_18007941C(a1);
  if ( v8 < 0 )
  {
    v9 = 961;
LABEL_5:
    sub_180013598(
      (int)retaddr,
      v9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      v8);
    return (unsigned int)v8;
  }
  if ( a3 )
  {
LABEL_7:
    if ( (a3 & 2) == 0 )
      goto LABEL_11;
  }
  v8 = sub_18007941C(a1);
  if ( v8 < 0 )
  {
    v9 = 965;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_11:
    if ( (a3 & 4) == 0 )
      goto LABEL_15;
  }
  v8 = sub_18007941C(a1);
  if ( v8 < 0 )
  {
    v9 = 969;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_15:
    if ( (a3 & 8) == 0 )
      goto LABEL_22;
  }
  v24 = 0LL;
  v19 = a2 + 3;
  v25 = 1;
  v8 = sub_1800265E4(a1);
  v11 = *v19;
  *v19 = v24;
  if ( v11 )
    SRCache_Free(v11);
  if ( v8 < 0 )
  {
    v9 = 973;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_22:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_26;
  }
  v8 = sub_18007941C(a1);
  if ( v8 < 0 )
  {
    v9 = 977;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_26:
    if ( (a3 & 0x20) == 0 )
      goto LABEL_33;
  }
  v24 = 0LL;
  v20 = a2 + 5;
  v25 = 1;
  v8 = sub_1800265E4(a1);
  v12 = *v20;
  *v20 = v24;
  if ( v12 )
    SRCache_Free(v12);
  if ( v8 < 0 )
  {
    v9 = 981;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_33:
    if ( (a3 & 0x40) == 0 )
      goto LABEL_40;
  }
  v24 = 0LL;
  v21 = a2 + 6;
  v25 = 1;
  v8 = sub_1800265E4(a1);
  v13 = *v21;
  *v21 = v24;
  if ( v13 )
    SRCache_Free(v13);
  if ( v8 < 0 )
  {
    v9 = 985;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_40:
    if ( (a3 & 0x80u) == 0LL )
      goto LABEL_47;
  }
  v24 = 0LL;
  v22 = a2 + 7;
  v25 = 1;
  v8 = sub_1800265E4(a1);
  v14 = *v22;
  *v22 = v24;
  if ( v14 )
    SRCache_Free(v14);
  if ( v8 < 0 )
  {
    v9 = 989;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_47:
    if ( (a3 & 0x100) == 0 )
      goto LABEL_56;
  }
  v15 = *a1;
  v24 = 0LL;
  v23 = a2 + 8;
  v25 = 1;
  Field_Binary = SRCacheContext_GetField_Binary(v15, L"_Dictionary", a2 + 9, &v24);
  v17 = Field_Binary;
  if ( Field_Binary >= 0 )
    v17 = 0;
  else
    sub_180013598(
      (int)retaddr,
      591,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      Field_Binary);
  if ( v25 )
  {
    v18 = *v23;
    *v23 = v24;
    if ( v18 )
      SRCache_Free(v18);
  }
  if ( v17 >= 0 )
  {
LABEL_56:
    *a2 = a4;
    return 0LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      993,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      v17);
    return (unsigned int)v17;
  }
}
