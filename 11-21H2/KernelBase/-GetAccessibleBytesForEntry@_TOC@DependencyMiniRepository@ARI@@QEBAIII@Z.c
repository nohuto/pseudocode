/*
 * XREFs of ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001BAA8
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800186E4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001B49C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x180084F00 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
        ARI::DependencyMiniRepository::_TOC *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v3; // r9d
  char *v4; // rcx

  v3 = *((_DWORD *)this + 2);
  if ( a2 >= v3 )
    return 0LL;
  v4 = (char *)this + 8 * a2 + 12;
  if ( !v4 )
    return 0LL;
  if ( a2 < v3 - 1 )
    return (unsigned int)(*((_DWORD *)v4 + 3) - *((_DWORD *)v4 + 1));
  if ( a3 > *((_DWORD *)v4 + 1) )
    return a3 - *((_DWORD *)v4 + 1);
  else
    return 0LL;
}
