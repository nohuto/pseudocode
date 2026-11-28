/*
 * XREFs of PathParseIconLocationW @ 0x1800DD570
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     StrToIntW @ 0x1800CAD00 (StrToIntW.c)
 *     PathRemoveBlanksW @ 0x1800DD650 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x1800DD740 (PathUnquoteSpacesW.c)
 */

int __stdcall PathParseIconLocationW(LPWSTR pszIconFile)
{
  int v1; // ebx
  LPWSTR v3; // rbp
  LPWSTR v4; // rsi
  WCHAR *v5; // rcx
  LPWSTR v6; // rax
  __int16 *i; // rcx
  __int16 v9; // ax

  v1 = 0;
  if ( pszIconFile )
  {
    v3 = pszIconFile;
    v4 = 0LL;
    v5 = &pszIconFile[lstrlenW(pszIconFile)];
    if ( !v5 )
      v5 = &pszIconFile[lstrlenW(pszIconFile)];
    if ( pszIconFile < v5 )
    {
      do
      {
        v6 = v3;
        if ( *v3 != 44 )
          v6 = v4;
        ++v3;
        v4 = v6;
      }
      while ( v3 < v5 );
      if ( v6 && *v6 )
      {
        for ( i = (__int16 *)(v6 + 1); ; ++i )
        {
          v9 = *i;
          if ( !*i )
            break;
          if ( v9 != 32 && v9 != 45 )
          {
            if ( (unsigned __int16)(v9 - 48) <= 9u )
            {
              *v4 = 0;
              v1 = StrToIntW(v4 + 1);
            }
            break;
          }
        }
      }
    }
    PathUnquoteSpacesW(pszIconFile);
    PathRemoveBlanksW(pszIconFile);
  }
  return v1;
}
