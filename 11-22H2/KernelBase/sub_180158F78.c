/*
 * XREFs of sub_180158F78 @ 0x180158F78
 * Callers:
 *     sub_180159ACC @ 0x180159ACC (sub_180159ACC.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800265E4 @ 0x1800265E4 (sub_1800265E4.c)
 *     sub_18007941C @ 0x18007941C (sub_18007941C.c)
 */

__int64 __fastcall sub_180158F78(_QWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  int v9; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 *v20; // [rsp+20h] [rbp-20h]
  __int64 *v21; // [rsp+20h] [rbp-20h]
  __int64 *v22; // [rsp+20h] [rbp-20h]
  __int64 *v23; // [rsp+20h] [rbp-20h]
  __int64 *v24; // [rsp+20h] [rbp-20h]
  __int64 *v25; // [rsp+20h] [rbp-20h]
  __int64 *v26; // [rsp+20h] [rbp-20h]
  __int64 *v27; // [rsp+20h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_7;
  v8 = sub_18007941C(a1);
  if ( v8 < 0 )
  {
    v9 = 1039;
LABEL_5:
    sub_180013598(
      (int)retaddr,
      v9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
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
    v9 = 1043;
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
    v9 = 1047;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_15:
    if ( (a3 & 8) == 0 )
      goto LABEL_22;
  }
  v20 = a2 + 3;
  v8 = sub_1800265E4(a1);
  v11 = *v20;
  *v20 = 0LL;
  if ( v11 )
    SRCache_Free(v11);
  if ( v8 < 0 )
  {
    v9 = 1051;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_22:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_29;
  }
  v21 = a2 + 4;
  v8 = sub_1800265E4(a1);
  v12 = *v21;
  *v21 = 0LL;
  if ( v12 )
    SRCache_Free(v12);
  if ( v8 < 0 )
  {
    v9 = 1055;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_29:
    if ( (a3 & 0x20) == 0 )
      goto LABEL_33;
  }
  v8 = sub_18007941C(a1);
  if ( v8 < 0 )
  {
    v9 = 1059;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_33:
    if ( (a3 & 0x40) == 0 )
      goto LABEL_40;
  }
  v22 = a2 + 6;
  v8 = sub_1800265E4(a1);
  v13 = *v22;
  *v22 = 0LL;
  if ( v13 )
    SRCache_Free(v13);
  if ( v8 < 0 )
  {
    v9 = 1063;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_40:
    if ( (a3 & 0x80u) == 0LL )
      goto LABEL_47;
  }
  v23 = a2 + 7;
  v8 = sub_1800265E4(a1);
  v14 = *v23;
  *v23 = 0LL;
  if ( v14 )
    SRCache_Free(v14);
  if ( v8 < 0 )
  {
    v9 = 1067;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_47:
    if ( (a3 & 0x100) == 0 )
      goto LABEL_54;
  }
  v24 = a2 + 8;
  v8 = sub_1800265E4(a1);
  v15 = *v24;
  *v24 = 0LL;
  if ( v15 )
    SRCache_Free(v15);
  if ( v8 < 0 )
  {
    v9 = 1071;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_54:
    if ( (a3 & 0x200) == 0 )
      goto LABEL_61;
  }
  v25 = a2 + 9;
  v8 = sub_1800265E4(a1);
  v16 = *v25;
  *v25 = 0LL;
  if ( v16 )
    SRCache_Free(v16);
  if ( v8 < 0 )
  {
    v9 = 1075;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_61:
    if ( (a3 & 0x400) == 0 )
      goto LABEL_68;
  }
  v26 = a2 + 10;
  v8 = sub_1800265E4(a1);
  v17 = *v26;
  *v26 = 0LL;
  if ( v17 )
    SRCache_Free(v17);
  if ( v8 < 0 )
  {
    v9 = 1079;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_68:
    if ( (a3 & 0x800) == 0 )
      goto LABEL_74;
  }
  v27 = a2 + 11;
  v18 = sub_1800265E4(a1);
  v19 = *v27;
  *v27 = 0LL;
  if ( v19 )
    SRCache_Free(v19);
  if ( v18 >= 0 )
  {
LABEL_74:
    *a2 = a4;
    return 0LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      1083,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      v18);
    return (unsigned int)v18;
  }
}
