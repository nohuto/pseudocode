/*
 * XREFs of sub_180167298 @ 0x180167298
 * Callers:
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18002669C @ 0x18002669C (sub_18002669C.c)
 *     sub_1801599D4 @ 0x1801599D4 (sub_1801599D4.c)
 */

__int64 __fastcall sub_180167298(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4)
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
    653,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
    v5);
  sub_180013598(
    (int)retaddr,
    677,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
    v6);
  return v6;
}
