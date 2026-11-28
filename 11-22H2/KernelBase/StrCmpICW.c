/*
 * XREFs of StrCmpICW @ 0x1800571E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpICW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  int v4; // r9d
  int v5; // edx
  int v6; // eax
  int v7; // r8d

  do
  {
    v4 = *pszStr1++;
    v5 = *pszStr2++;
    v6 = v4 + 32;
    if ( (unsigned int)(v4 - 65) > 0x19 )
      v6 = v4;
    v7 = v5 + 32;
    if ( (unsigned int)(v5 - 65) > 0x19 )
      v7 = v5;
  }
  while ( v6 && v6 == v7 );
  return v6 - v7;
}
