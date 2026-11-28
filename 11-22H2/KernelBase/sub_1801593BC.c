/*
 * XREFs of sub_1801593BC @ 0x1801593BC
 * Callers:
 *     sub_180159C9C @ 0x180159C9C (sub_180159C9C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800265E4 @ 0x1800265E4 (sub_1800265E4.c)
 *     sub_18007941C @ 0x18007941C (sub_18007941C.c)
 */

__int64 __fastcall sub_1801593BC(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  int v9; // edx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 *v14; // [rsp+20h] [rbp-20h]
  __int64 *v15; // [rsp+20h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_7;
  v8 = sub_18007941C(a1);
  if ( v8 < 0 )
  {
    v9 = 799;
LABEL_5:
    sub_180013598(
      (int)retaddr,
      v9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      v8);
    return (unsigned int)v8;
  }
  if ( a3 )
  {
LABEL_7:
    if ( (a3 & 2) == 0 )
      goto LABEL_14;
  }
  v14 = a2 + 2;
  v8 = sub_1800265E4(a1);
  v11 = *v14;
  *v14 = 0LL;
  if ( v11 )
    SRCache_Free(v11);
  if ( v8 < 0 )
  {
    v9 = 803;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_14:
    if ( (a3 & 4) == 0 )
      goto LABEL_20;
  }
  v15 = a2 + 3;
  v12 = sub_1800265E4(a1);
  v13 = *v15;
  *v15 = 0LL;
  if ( v13 )
    SRCache_Free(v13);
  if ( v12 >= 0 )
  {
LABEL_20:
    *a2 = a4;
    return 0LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      807,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-FileTypeAssociation.hpp",
      v12);
    return (unsigned int)v12;
  }
}
