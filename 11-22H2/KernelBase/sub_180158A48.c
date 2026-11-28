/*
 * XREFs of sub_180158A48 @ 0x180158A48
 * Callers:
 *     sub_1801598DC @ 0x1801598DC (sub_1801598DC.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800265E4 @ 0x1800265E4 (sub_1800265E4.c)
 *     sub_18007941C @ 0x18007941C (sub_18007941C.c)
 */

__int64 __fastcall sub_180158A48(_QWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  __int64 v9; // rcx
  int v10; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 *v16; // [rsp+20h] [rbp-20h]
  __int64 *v17; // [rsp+20h] [rbp-20h]
  __int64 *v18; // [rsp+20h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_10;
  v16 = a2 + 1;
  v8 = sub_1800265E4(a1);
  v9 = *v16;
  *v16 = 0LL;
  if ( v9 )
    SRCache_Free(v9);
  if ( v8 < 0 )
  {
    v10 = 955;
LABEL_8:
    sub_180013598(
      (int)retaddr,
      v10,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
      v8);
    return (unsigned int)v8;
  }
  if ( a3 )
  {
LABEL_10:
    if ( (a3 & 2) == 0 )
      goto LABEL_17;
  }
  v17 = a2 + 2;
  v8 = sub_1800265E4(a1);
  v12 = *v17;
  *v17 = 0LL;
  if ( v12 )
    SRCache_Free(v12);
  if ( v8 < 0 )
  {
    v10 = 959;
    goto LABEL_8;
  }
  if ( a3 )
  {
LABEL_17:
    if ( (a3 & 4) == 0 )
      goto LABEL_21;
  }
  v8 = sub_18007941C(a1);
  if ( v8 < 0 )
  {
    v10 = 963;
    goto LABEL_8;
  }
  if ( a3 )
  {
LABEL_21:
    if ( (a3 & 8) == 0 )
      goto LABEL_28;
  }
  v18 = a2 + 4;
  v8 = sub_1800265E4(a1);
  v13 = *v18;
  *v18 = 0LL;
  if ( v13 )
    SRCache_Free(v13);
  if ( v8 < 0 )
  {
    v10 = 967;
    goto LABEL_8;
  }
  if ( a3 )
  {
LABEL_28:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_31;
  }
  v14 = sub_18007941C(a1);
  v15 = v14;
  if ( v14 >= 0 )
  {
LABEL_31:
    *a2 = a4;
    return 0LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      971,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
      v14);
    return v15;
  }
}
