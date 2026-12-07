/*
 * XREFs of UrlpHexToWord
 * Callers:
 *     UrlpAcceptChar
 *     UrlpStringToULongLong
 * Callees:
 *     <none>
 */

__int16 __fastcall UrlpHexToWord(__int16 a1)
{
  if ( (unsigned __int16)(a1 - 48) <= 9u )
  {
    return a1 - 48;
  }
  if ( (unsigned __int16)(a1 - 65) > 5u )
  {
    return a1 - 87;
  }
  return a1 - 55;
}
