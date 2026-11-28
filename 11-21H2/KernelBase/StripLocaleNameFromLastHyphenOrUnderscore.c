/*
 * XREFs of StripLocaleNameFromLastHyphenOrUnderscore @ 0x1800861BC
 * Callers:
 *     ResolveLocaleHashNode @ 0x180053490 (ResolveLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180053760 (ResolveLocaleName.c)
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
