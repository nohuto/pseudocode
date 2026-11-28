/*
 * XREFs of sub_1800265E4 @ 0x1800265E4
 * Callers:
 *     sub_1800262A0 @ 0x1800262A0 (sub_1800262A0.c)
 *     sub_180069F38 @ 0x180069F38 (sub_180069F38.c)
 *     sub_1800AA278 @ 0x1800AA278 (sub_1800AA278.c)
 *     sub_180158A48 @ 0x180158A48 (sub_180158A48.c)
 *     sub_180158C38 @ 0x180158C38 (sub_180158C38.c)
 *     sub_180158F78 @ 0x180158F78 (sub_180158F78.c)
 *     sub_1801593BC @ 0x1801593BC (sub_1801593BC.c)
 *     sub_18015951C @ 0x18015951C (sub_18015951C.c)
 *     sub_18015FF00 @ 0x18015FF00 (sub_18015FF00.c)
 *     sub_180167020 @ 0x180167020 (sub_180167020.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_1800265E4(_QWORD *a1)
{
  int Field_String; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Field_String = SRCacheContext_GetField_String(*a1);
  v2 = Field_String;
  if ( Field_String >= 0 )
    return 0LL;
  sub_180013598(
    (int)retaddr,
    582,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
    Field_String);
  return v2;
}
