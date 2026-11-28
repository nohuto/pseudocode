/*
 * XREFs of sub_180167150 @ 0x180167150
 * Callers:
 *     sub_180167A40 @ 0x180167A40 (sub_180167A40.c)
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18016A778 @ 0x18016A778 (sub_18016A778.c)
 */

__int64 __fastcall sub_180167150(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18016A778(a3, a1, a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_180013598(
    (int)retaddr,
    1027,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
    v3);
  return v4;
}
