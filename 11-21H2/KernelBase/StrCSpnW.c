/*
 * XREFs of StrCSpnW @ 0x18003D6D0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x18003D860 (StrChrW.c)
 */

int __stdcall StrCSpnW(PCWSTR pszStr, PCWSTR pszSet)
{
  PCWSTR v4; // rbx
  WCHAR i; // ax

  v4 = pszStr;
  if ( pszStr && pszSet )
  {
    for ( i = *pszStr; i && !StrChrW(pszSet, i); i = *v4 )
      ++v4;
  }
  return v4 - pszStr;
}
