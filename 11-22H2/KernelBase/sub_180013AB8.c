/*
 * XREFs of sub_180013AB8 @ 0x180013AB8
 * Callers:
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013AE8 @ 0x180013AE8 (sub_180013AE8.c)
 */

__int64 __fastcall sub_180013AB8(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_180013AE8(a3, a1, a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_180013598(
    (int)retaddr,
    1947,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    v3);
  return v4;
}
