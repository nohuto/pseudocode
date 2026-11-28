/*
 * XREFs of StrTrimW @ 0x1800BD950
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

BOOL __stdcall StrTrimW(PWSTR psz, PCWSTR pszTrimChars)
{
  BOOL v2; // r11d
  WCHAR v4; // r8
  WCHAR *v5; // r9
  PWSTR v6; // r10
  PCWSTR i; // rax
  const WCHAR *v8; // rbx
  PCWSTR j; // rcx
  PWSTR v10; // rax
  int v12; // eax

  v2 = 0;
  if ( !psz || !pszTrimChars )
    return 0;
  v4 = *psz;
  v5 = 0LL;
  v6 = psz;
  if ( *psz )
  {
    while ( 2 )
    {
      for ( i = pszTrimChars; ; ++i )
      {
        if ( !*i )
        {
          v4 = *v6;
          goto LABEL_11;
        }
        if ( *i == *v6 )
          break;
      }
      v4 = v6[1];
      ++v6;
      if ( v4 )
        continue;
      break;
    }
  }
LABEL_11:
  v8 = v6;
  if ( v4 )
  {
    do
    {
      for ( j = pszTrimChars; ; ++j )
      {
        if ( !*j )
        {
          v5 = 0LL;
          goto LABEL_18;
        }
        if ( *j == v4 )
          break;
      }
      v10 = v6;
      if ( v5 )
        v10 = v5;
      v5 = v10;
LABEL_18:
      v4 = v6[1];
      ++v6;
    }
    while ( v4 );
    if ( v5 )
    {
      *v5 = 0;
      v2 = 1;
    }
  }
  if ( v8 <= psz )
    return v2;
  v12 = lstrlenW(v8);
  memmove_0(psz, v8, 2LL * (v12 + 1));
  return 1;
}
