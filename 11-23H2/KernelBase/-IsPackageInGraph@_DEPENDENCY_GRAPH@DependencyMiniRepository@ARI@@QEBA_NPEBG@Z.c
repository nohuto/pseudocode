/*
 * XREFs of ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x18014F398
 * Callers:
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180014D78 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180014DE4 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 */

char __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        LPCWCH lpString2)
{
  unsigned int v2; // ebx
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  const WCHAR *FullName; // rax
  int v7; // r10d

  v2 = 0;
  if ( !*((_DWORD *)this + 3) )
    return 0;
  while ( 1 )
  {
    Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(this, v2);
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)Node + 8));
    if ( CompareStringOrdinal(FullName, v7 - 1, lpString2, -1, 1) == 2 )
      break;
    if ( ++v2 >= *((_DWORD *)this + 3) )
      return 0;
  }
  return 1;
}
