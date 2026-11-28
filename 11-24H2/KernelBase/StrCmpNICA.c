/*
 * XREFs of StrCmpNICA @ 0x1800C1E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICA(LPCSTR pszStr1, LPCSTR pszStr2, int nChar)
{
  int v3; // r11d
  int v5; // eax
  int v6; // r8d

  v3 = nChar;
  if ( !nChar )
    return 0;
  do
  {
    v5 = *pszStr1++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
    v6 = *pszStr2++;
    if ( (unsigned int)(v6 - 65) <= 0x19 )
      v6 += 32;
    --v3;
  }
  while ( v3 && v5 && v5 == v6 );
  return v5 - v6;
}
