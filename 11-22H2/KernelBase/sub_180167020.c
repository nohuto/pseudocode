/*
 * XREFs of sub_180167020 @ 0x180167020
 * Callers:
 *     sub_18016719C @ 0x18016719C (sub_18016719C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800265E4 @ 0x1800265E4 (sub_1800265E4.c)
 *     sub_18007941C @ 0x18007941C (sub_18007941C.c)
 */

__int64 __fastcall sub_180167020(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  int v8; // edx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // [rsp+20h] [rbp-20h]
  __int64 *v13; // [rsp+20h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]

  v7 = sub_18007941C(a1);
  if ( v7 < 0 )
  {
    v8 = 816;
LABEL_3:
    sub_180013598(
      (int)retaddr,
      v8,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Activation.hpp",
      v7);
    return (unsigned int)v7;
  }
  v12 = a2 + 4;
  v7 = sub_1800265E4(a1);
  v10 = *v12;
  *v12 = 0LL;
  if ( v10 )
    SRCache_Free(v10);
  if ( v7 < 0 )
  {
    v8 = 824;
    goto LABEL_3;
  }
  v13 = a2 + 6;
  v7 = sub_1800265E4(a1);
  v11 = *v13;
  *v13 = 0LL;
  if ( v11 )
    SRCache_Free(v11);
  if ( v7 < 0 )
  {
    v8 = 832;
    goto LABEL_3;
  }
  *a2 = a4;
  return 0LL;
}
