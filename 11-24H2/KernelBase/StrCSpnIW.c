/*
 * XREFs of StrCSpnIW @ 0x18012CDC0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrIW @ 0x18003C0A0 (StrChrIW.c)
 */

int __stdcall StrCSpnIW(PCWSTR pszStr, PCWSTR pszSet)
{
  PCWSTR v4; // rbx

  v4 = pszStr;
  if ( pszStr && pszSet )
  {
    while ( *v4 && !StrChrIW(pszSet, *v4) )
      ++v4;
  }
  return v4 - pszStr;
}
