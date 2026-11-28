/*
 * XREFs of sub_180167378 @ 0x180167378
 * Callers:
 *     sub_180167A40 @ 0x180167A40 (sub_180167A40.c)
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18002669C @ 0x18002669C (sub_18002669C.c)
 *     sub_180159ACC @ 0x180159ACC (sub_180159ACC.c)
 */

__int64 __fastcall sub_180167378(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *a1 == 0LL;
  *a4 = 0;
  if ( v4 )
    return 0LL;
  v5 = sub_18002669C(a1);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_180013598(
    (int)retaddr,
    814,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
    v5);
  sub_180013598(
    (int)retaddr,
    838,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
    v6);
  return v6;
}
