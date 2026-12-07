/*
 * XREFs of ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z
 * Callers:
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewModeFromLogicalViewMode(enum FOLDERLOGICALVIEWMODE a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return 4LL;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return 6LL;
  }
  v3 = v2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      return 3LL;
    }
    if ( v4 == 1 )
    {
      return 8LL;
    }
  }
  return 1LL;
}
