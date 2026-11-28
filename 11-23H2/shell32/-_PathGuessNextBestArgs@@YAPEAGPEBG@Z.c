/*
 * XREFs of ?_PathGuessNextBestArgs@@YAPEAGPEBG@Z @ 0x1801A46DC
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x1801A4546 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall _PathGuessNextBestArgs(LPCWSTR pszPath)
{
  LPCWSTR v2; // rbx
  int IsValidCharW; // edx
  __int64 v4; // rcx
  bool v5; // zf
  const WCHAR *v6; // rax

  v2 = 0LL;
  IsValidCharW = 1;
  do
  {
    v4 = *pszPath;
    if ( !(_WORD)v4 )
      break;
    switch ( (_WORD)v4 )
    {
      case ' ':
        if ( !v2 )
          v2 = pszPath;
        break;
      case '"':
      case '%':
        IsValidCharW = 0;
        ++pszPath;
        goto LABEL_16;
      case '\\':
        v5 = !PathIsUNCW(pszPath);
        v6 = 0LL;
        IsValidCharW = v5;
        if ( !v5 )
          v6 = v2;
        v2 = v6;
        break;
      default:
        IsValidCharW = PathIsValidCharW(v4, 484LL);
        break;
    }
    ++pszPath;
  }
  while ( IsValidCharW );
LABEL_16:
  if ( !v2 )
    return (unsigned __int16 *)((unsigned __int64)pszPath & -(__int64)(IsValidCharW != 0));
  while ( *v2 == 32 )
    ++v2;
  return (unsigned __int16 *)v2;
}
