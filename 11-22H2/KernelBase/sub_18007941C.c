/*
 * XREFs of sub_18007941C @ 0x18007941C
 * Callers:
 *     sub_1800262A0 @ 0x1800262A0 (sub_1800262A0.c)
 *     sub_180158A48 @ 0x180158A48 (sub_180158A48.c)
 *     sub_180158C38 @ 0x180158C38 (sub_180158C38.c)
 *     sub_180158F78 @ 0x180158F78 (sub_180158F78.c)
 *     sub_1801593BC @ 0x1801593BC (sub_1801593BC.c)
 *     sub_18015951C @ 0x18015951C (sub_18015951C.c)
 *     sub_180167020 @ 0x180167020 (sub_180167020.c)
 *     sub_180167458 @ 0x180167458 (sub_180167458.c)
 *     sub_180167640 @ 0x180167640 (sub_180167640.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18007941C(_QWORD *a1)
{
  int Field_UInt32; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Field_UInt32 = SRCacheContext_GetField_UInt32(*a1);
  v2 = Field_UInt32;
  if ( Field_UInt32 >= 0 )
    return 0LL;
  sub_180013598(
    (int)retaddr,
    545,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
    Field_UInt32);
  return v2;
}
