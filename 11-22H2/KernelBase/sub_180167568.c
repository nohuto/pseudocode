/*
 * XREFs of sub_180167568 @ 0x180167568
 * Callers:
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18002669C @ 0x18002669C (sub_18002669C.c)
 *     sub_180167640 @ 0x180167640 (sub_180167640.c)
 */

__int64 __fastcall sub_180167568(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4)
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
    371,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
    v5);
  sub_180013598(
    (int)retaddr,
    395,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
    v6);
  return v6;
}
