/*
 * XREFs of ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z
 * Callers:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 * Callees:
 *     ?AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ
 *     ?IsExplorerSharedPCMode@@YA_NXZ
 *     ShouldNavPaneShowThisPC
 */

__int64 __fastcall ValidateDefaultNavigationTarget(int a1, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl
  int v5; // ecx
  __int64 v6; // rcx

  v4 = a2;
  v5 = a1 - 1;
  if ( !v5 )
  {
    goto LABEL_8;
  }
  v6 = (unsigned int)(v5 - 1);
  if ( !(_DWORD)v6 )
  {
    while ( 1 )
    {
      if ( !IsExplorerSharedPCMode(v6, a2, a3, a4) )
      {
        return 2LL;
      }
      if ( v4 )
      {
LABEL_8:
        if ( ShouldNavPaneShowThisPC() )
        {
          return 1LL;
        }
        if ( v4 )
        {
LABEL_10:
          if ( AreAnyStorageProvidersRegisteredForCurrentUser() )
          {
            return 4LL;
          }
          if ( v4 )
          {
            return 3LL;
          }
LABEL_12:
          if ( v4 )
          {
            return 3LL;
          }
        }
      }
      v4 = 1;
    }
  }
  v6 = (unsigned int)(v6 - 1);
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 != 1 )
    {
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  return 3LL;
}
