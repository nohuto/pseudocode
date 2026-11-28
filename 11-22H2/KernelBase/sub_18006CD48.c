/*
 * XREFs of sub_18006CD48 @ 0x18006CD48
 * Callers:
 *     sub_1800BB810 @ 0x1800BB810 (sub_1800BB810.c)
 *     sub_1800BB92C @ 0x1800BB92C (sub_1800BB92C.c)
 * Callees:
 *     sub_1800B5994 @ 0x1800B5994 (sub_1800B5994.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 */

__int64 __fastcall sub_18006CD48(__int64 a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(unsigned __int8)sub_1800B5994() )
    sub_180138884(retaddr, 36LL, "mincore\\testinproduction\\lib\\cofunctions.cpp");
  if ( !(unsigned int)ProcessPrngGuid(a1) )
    sub_180138884(retaddr, 37LL, "mincore\\testinproduction\\lib\\cofunctions.cpp");
  return 0LL;
}
