/*
 * XREFs of ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x18008612C
 * Callers:
 *     GetCurrentPackageContext @ 0x1800071C0 (GetCurrentPackageContext.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1800B658C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x18011F350 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     AddPackageDependency @ 0x18011FD50 (AddPackageDependency.c)
 *     GetPackageApplicationIds @ 0x1801202F0 (GetPackageApplicationIds.c)
 *     GetPackageContext @ 0x1801290F0 (GetPackageContext.c)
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
