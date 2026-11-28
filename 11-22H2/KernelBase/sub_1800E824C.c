/*
 * XREFs of sub_1800E824C @ 0x1800E824C
 * Callers:
 *     sub_1800E7850 @ 0x1800E7850 (sub_1800E7850.c)
 * Callees:
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 */

__int64 __fastcall sub_1800E824C(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != 8 )
    return sub_1801572AC(
             retaddr,
             925LL,
             "onecore\\internal\\sdk\\inc\\wil\\resource.h",
             2147549183LL,
             "Inconsistent state data size in WNF callback");
  v4 = *(_QWORD *)(a1 + 128);
  if ( !v4 )
    sub_18013A374(0LL);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
}
