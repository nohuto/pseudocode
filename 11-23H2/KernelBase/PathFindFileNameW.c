/*
 * XREFs of PathFindFileNameW @ 0x1800592D0
 * Callers:
 *     PathStripPathW @ 0x18008AF20 (PathStripPathW.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x18015F864 (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindFileNameW(LPCWSTR pszPath)
{
  WCHAR *v1; // r9
  WCHAR v2; // ax
  WCHAR *v3; // r10
  int v4; // r11d
  WCHAR v6; // r8
  WCHAR v7; // ax

  v1 = (WCHAR *)pszPath;
  if ( !pszPath )
    return (LPWSTR)pszPath;
  v2 = *pszPath;
  v3 = 0LL;
  v4 = 0;
  if ( !*pszPath )
    return (LPWSTR)pszPath;
LABEL_3:
  ++pszPath;
  do
  {
    if ( v2 == 92 || v2 == 47 )
    {
      v6 = *pszPath;
      if ( *pszPath )
      {
        if ( v6 != 47 && v6 != 92 )
        {
          v2 = *pszPath;
          v4 = 0;
          v3 = 0LL;
          v1 = (WCHAR *)pszPath;
          goto LABEL_3;
        }
      }
    }
    if ( v2 == 58 )
    {
      ++v4;
      if ( !v3 )
      {
        v7 = *pszPath;
        if ( *pszPath )
        {
          if ( v7 != 92 && v7 != 47 )
          {
            v2 = *pszPath;
            v3 = (WCHAR *)pszPath;
            goto LABEL_3;
          }
        }
      }
    }
    v2 = *pszPath++;
  }
  while ( v2 );
  if ( v3 && v4 == 1 )
    return v3;
  else
    return v1;
}
