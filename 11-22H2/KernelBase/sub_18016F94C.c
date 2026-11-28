/*
 * XREFs of sub_18016F94C @ 0x18016F94C
 * Callers:
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016F94C(signed int a1)
{
  if ( a1 > 0 )
    a1 = (unsigned __int16)a1 | 0x80070000;
  if ( a1 >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)a1;
}
