/*
 * XREFs of ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180014DE4
 * Callers:
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180014B04 (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x18014F398 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     AddPackageDependency @ 0x18014FDE0 (AddPackageDependency.c)
 *     GetPackageApplicationIds @ 0x1801503B0 (GetPackageApplicationIds.c)
 *     GetCurrentPackageContext @ 0x1801578F0 (GetCurrentPackageContext.c)
 *     GetPackageContext @ 0x180157AD0 (GetPackageContext.c)
 * Callees:
 *     <none>
 */

const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *__fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        unsigned int a2)
{
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *result; // rax
  __int64 v3; // r8

  if ( a2 >= *((_DWORD *)this + 3) )
    return 0LL;
  result = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)((char *)this + 16);
  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)result
                                                                                    + *(_DWORD *)result
                                                                                    + ((*(_DWORD *)result & 3) != 0
                                                                                     ? 4 - (*(_DWORD *)result & 3u)
                                                                                     : 0));
      --v3;
    }
    while ( v3 );
  }
  return result;
}
