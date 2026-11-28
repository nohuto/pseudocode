/*
 * XREFs of sub_18002669C @ 0x18002669C
 * Callers:
 *     sub_18000315C @ 0x18000315C (sub_18000315C.c)
 *     sub_180013CBC @ 0x180013CBC (sub_180013CBC.c)
 *     sub_180024F30 @ 0x180024F30 (sub_180024F30.c)
 *     sub_1800256E0 @ 0x1800256E0 (sub_1800256E0.c)
 *     sub_180025C4C @ 0x180025C4C (sub_180025C4C.c)
 *     sub_180025EC4 @ 0x180025EC4 (sub_180025EC4.c)
 *     sub_180159804 @ 0x180159804 (sub_180159804.c)
 *     sub_180159BC4 @ 0x180159BC4 (sub_180159BC4.c)
 *     sub_180159D94 @ 0x180159D94 (sub_180159D94.c)
 *     sub_180167298 @ 0x180167298 (sub_180167298.c)
 *     sub_180167378 @ 0x180167378 (sub_180167378.c)
 *     sub_180167568 @ 0x180167568 (sub_180167568.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18002669C(_QWORD *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = SRCacheContext_EnumerateData(*a1);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_180013598(
    (int)retaddr,
    678,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
    v1);
  return v2;
}
