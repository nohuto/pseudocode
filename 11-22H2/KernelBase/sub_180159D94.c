/*
 * XREFs of sub_180159D94 @ 0x180159D94
 * Callers:
 *     sub_180159F64 @ 0x180159F64 (sub_180159F64.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18002669C @ 0x18002669C (sub_18002669C.c)
 *     sub_180159E6C @ 0x180159E6C (sub_180159E6C.c)
 */

__int64 __fastcall sub_180159D94(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // edi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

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
    482,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
    v5);
  sub_180013598(
    (int)retaddr,
    506,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
    v6);
  return v6;
}
