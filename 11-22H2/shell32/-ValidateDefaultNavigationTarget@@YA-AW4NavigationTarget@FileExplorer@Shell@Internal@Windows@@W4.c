/*
 * XREFs of ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z @ 0x1800317EC
 * Callers:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x180031760 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 * Callees:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x18000C768 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ShouldNavPaneShowThisPC @ 0x1801A5540 (ShouldNavPaneShowThisPC.c)
 *     ?AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ @ 0x1804FE574 (-AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ.c)
 */

__int64 __fastcall ValidateDefaultNavigationTarget(int a1, __int64 a2)
{
  char v2; // bl
  int v3; // ecx
  __int64 v4; // rcx

  v2 = a2;
  v3 = a1 - 1;
  if ( !v3 )
    goto LABEL_8;
  v4 = (unsigned int)(v3 - 1);
  if ( !(_DWORD)v4 )
  {
    while ( 1 )
    {
      if ( !IsExplorerSharedPCMode(v4, a2) )
        return 2LL;
      if ( v2 )
      {
LABEL_8:
        if ( (unsigned int)ShouldNavPaneShowThisPC() )
          return 1LL;
        if ( v2 )
        {
LABEL_10:
          if ( AreAnyStorageProvidersRegisteredForCurrentUser() )
            return 4LL;
          if ( v2 )
            return 3LL;
LABEL_12:
          if ( v2 )
            return 3LL;
        }
      }
      v2 = 1;
    }
  }
  v4 = (unsigned int)(v4 - 1);
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != 1 )
      goto LABEL_12;
    goto LABEL_10;
  }
  return 3LL;
}
