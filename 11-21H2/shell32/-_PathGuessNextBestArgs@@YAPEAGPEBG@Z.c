/*
 * XREFs of ?_PathGuessNextBestArgs@@YAPEAGPEBG@Z @ 0x18001837C
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x180018224 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall _PathGuessNextBestArgs(LPCWSTR pszPath)
{
  LPCWSTR v2; // rbx
  int IsValidCharW; // edx
  __int64 v4; // rcx
  bool v6; // zf
  const WCHAR *v7; // rax

  v2 = 0LL;
  IsValidCharW = 1;
  do
  {
    v4 = *pszPath;
    if ( !(_WORD)v4 )
      break;
    switch ( (_WORD)v4 )
    {
      case '\\':
        v6 = !PathIsUNCW(pszPath);
        v7 = 0LL;
        IsValidCharW = v6;
        if ( !v6 )
          v7 = v2;
        v2 = v7;
        break;
      case ' ':
        if ( !v2 )
          v2 = pszPath;
        break;
      case '"':
      case '%':
        IsValidCharW = 0;
        ++pszPath;
        goto LABEL_9;
      default:
        IsValidCharW = PathIsValidCharW(v4, 484LL);
        break;
    }
    ++pszPath;
  }
  while ( IsValidCharW );
LABEL_9:
  if ( !v2 )
    return (unsigned __int16 *)((unsigned __int64)pszPath & -(__int64)(IsValidCharW != 0));
  while ( *v2 == 32 )
    ++v2;
  return (unsigned __int16 *)v2;
}
