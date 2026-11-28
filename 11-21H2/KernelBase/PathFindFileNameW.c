/*
 * XREFs of PathFindFileNameW @ 0x18005EE00
 * Callers:
 *     PathStripPathW @ 0x180083BB0 (PathStripPathW.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x180131054 (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindFileNameW(LPCWSTR pszPath)
{
  WCHAR *v1; // r8
  WCHAR v2; // ax
  WCHAR *v3; // r9
  int v4; // r10d
  LPCWSTR v5; // rcx
  WCHAR v7; // dx
  WCHAR v8; // ax

  v1 = (WCHAR *)pszPath;
  if ( pszPath )
  {
    v2 = *pszPath;
    v3 = 0LL;
    v4 = 0;
    if ( *pszPath )
    {
      v5 = pszPath + 1;
      do
      {
        if ( (v2 == 92 || v2 == 47) && (v7 = *v5) != 0 && v7 != 47 && v7 != 92 )
        {
          v4 = 0;
          v1 = (WCHAR *)v5;
          v3 = 0LL;
        }
        else if ( v2 == 58 )
        {
          ++v4;
          if ( !v3 )
          {
            v8 = *v5;
            if ( *v5 )
            {
              if ( v8 != 92 && v8 != 47 )
                v3 = (WCHAR *)v5;
            }
          }
        }
        v2 = *v5++;
      }
      while ( v2 );
      if ( v3 && v4 == 1 )
        return v3;
    }
  }
  return v1;
}
