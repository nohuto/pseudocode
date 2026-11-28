/*
 * XREFs of ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001A624
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001B49C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x180084F00 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        unsigned int a2)
{
  if ( a2 < 0x10
    || *(_DWORD *)this != 1196442948
    || *((_DWORD *)this + 1) > a2
    || (*((_BYTE *)this + 4) & 3) != 0
    || (unsigned int)(*((_DWORD *)this + 3) - 1) > 0x280 )
  {
    return 2147958101LL;
  }
  else
  {
    return 0LL;
  }
}
