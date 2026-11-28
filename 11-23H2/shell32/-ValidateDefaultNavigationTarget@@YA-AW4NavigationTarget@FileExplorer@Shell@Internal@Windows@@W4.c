/*
 * XREFs of ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z @ 0x1800248E8
 * Callers:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x18002485C (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 * Callees:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180024924 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ShouldNavPaneShowThisPC @ 0x1801A59B0 (ShouldNavPaneShowThisPC.c)
 *     ?AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ @ 0x1804FDEE4 (-AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ.c)
 */

__int64 __fastcall ValidateDefaultNavigationTarget(int a1, char a2)
{
  int v3; // ecx
  int v4; // ecx
  int v6; // ecx

  v3 = a1 - 1;
  if ( !v3 )
    goto LABEL_8;
  v4 = v3 - 1;
  if ( !v4 )
  {
    while ( 1 )
    {
      if ( !IsExplorerSharedPCMode() )
        return 2LL;
      if ( a2 )
      {
LABEL_8:
        if ( (unsigned int)ShouldNavPaneShowThisPC() )
          return 1LL;
        if ( a2 )
        {
LABEL_10:
          if ( AreAnyStorageProvidersRegisteredForCurrentUser() )
            return 4LL;
          if ( a2 )
            return 3LL;
LABEL_12:
          if ( a2 )
            return 3LL;
        }
      }
      a2 = 1;
    }
  }
  v6 = v4 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      goto LABEL_12;
    goto LABEL_10;
  }
  return 3LL;
}
