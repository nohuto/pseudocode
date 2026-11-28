/*
 * XREFs of StrCmpCA @ 0x1801007A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpCA(LPCSTR pszStr1, LPCSTR pszStr2)
{
  unsigned __int8 v2; // r8
  CHAR v4; // al
  signed __int64 v5; // rcx

  v2 = *pszStr1;
  if ( *pszStr1 )
  {
    v4 = *pszStr1;
    v5 = pszStr1 - pszStr2;
    do
    {
      v2 = v4;
      if ( v4 != *pszStr2 )
        break;
      ++pszStr2;
      v4 = pszStr2[v5];
      v2 = v4;
    }
    while ( v4 );
  }
  return v2 - *(unsigned __int8 *)pszStr2;
}
