/*
 * XREFs of sub_180022F8C @ 0x180022F8C
 * Callers:
 *     sub_18002195C @ 0x18002195C (sub_18002195C.c)
 *     sub_180022D90 @ 0x180022D90 (sub_180022D90.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180022F8C(__int16 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( (a1 & 0xFF80) == 0 )
    return a1 != 0;
  return result;
}
