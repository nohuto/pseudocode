/*
 * XREFs of sub_18001CB90 @ 0x18001CB90
 * Callers:
 *     sub_18001C160 @ 0x18001C160 (sub_18001C160.c)
 *     sub_18006F484 @ 0x18006F484 (sub_18006F484.c)
 *     sub_180080754 @ 0x180080754 (sub_180080754.c)
 *     sub_180153874 @ 0x180153874 (sub_180153874.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 */

PVOID __fastcall sub_18001CB90(unsigned __int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( is_mul_ok(a1, 2uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)2uLL) >> 64, 2 * a1);
  sub_180015C60((int)retaddr, 23, (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateHeap.hpp", -2147024362);
  return 0LL;
}
