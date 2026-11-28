/*
 * XREFs of sub_1800E897C @ 0x1800E897C
 * Callers:
 *     sub_1800EE39C @ 0x1800EE39C (sub_1800EE39C.c)
 * Callees:
 *     sub_1800EDA88 @ 0x1800EDA88 (sub_1800EDA88.c)
 *     sub_1800F22E0 @ 0x1800F22E0 (sub_1800F22E0.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 */

__int64 *__fastcall sub_1800E897C(__int64 *a1, _WORD *a2)
{
  __int64 v4; // rcx
  _WORD *v5; // rax
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 *result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
    sub_180138884(retaddr, 3277LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
  v4 = 0x7FFFFFFFLL;
  v5 = a2;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = 2 * (v5 - a2);
  v7 = sub_1800EDA88(v6 + 2);
  v8 = v7;
  if ( v7 )
  {
    sub_1800F22E0(v7, v6 + 2, a2, v6);
    *(_WORD *)(v6 + v8) = 0;
  }
  result = a1;
  *a1 = v8;
  return result;
}
