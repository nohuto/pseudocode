/*
 * XREFs of StrCmpNICA @ 0x180062530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICA(LPCSTR pszStr1, LPCSTR pszStr2, int nChar)
{
  int v3; // r10d
  int v6; // r9d
  int v7; // ecx
  int v8; // edx
  int v9; // r8d

  v3 = nChar;
  if ( !nChar )
    return 0;
  do
  {
    v6 = *pszStr1++;
    v7 = *pszStr2;
    v8 = v6 + 32;
    if ( (unsigned int)(v6 - 65) > 0x19 )
      v8 = v6;
    v9 = v7 + 32;
    ++pszStr2;
    if ( (unsigned int)(v7 - 65) > 0x19 )
      v9 = v7;
    --v3;
  }
  while ( v3 && v8 && v8 == v9 );
  return v8 - v9;
}
