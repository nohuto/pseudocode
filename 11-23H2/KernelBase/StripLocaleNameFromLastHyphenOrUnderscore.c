/*
 * XREFs of StripLocaleNameFromLastHyphenOrUnderscore @ 0x18006B19C
 * Callers:
 *     ResolveLocaleName @ 0x18006AC20 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x18006AD8C (ResolveLocaleHashNode.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall StripLocaleNameFromLastHyphenOrUnderscore(unsigned __int64 a1, _WORD *a2)
{
  _WORD *result; // rax

  result = a2;
  if ( (unsigned __int64)a2 > a1 )
  {
    do
      --result;
    while ( (unsigned __int64)result > a1 && *result != 45 && *result != 95 );
    if ( result != a2 )
      *result = 0;
  }
  return result;
}
