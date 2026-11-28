/*
 * XREFs of sub_180151AB4 @ 0x180151AB4
 * Callers:
 *     sub_1800A93A4 @ 0x1800A93A4 (sub_1800A93A4.c)
 * Callees:
 *     sub_180151240 @ 0x180151240 (sub_180151240.c)
 */

__int64 __fastcall sub_180151AB4(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return sub_180151240(
           a1,
           228,
           (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
           a4,
           v5,
           retaddr,
           a4);
}
