/*
 * XREFs of ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z @ 0x1801254F0
 * Callers:
 *     GetCurrentPackageApplicationContext @ 0x180112050 (GetCurrentPackageApplicationContext.c)
 *     GetPackageApplicationContext @ 0x18014FB50 (GetPackageApplicationContext.c)
 * Callees:
 *     ?GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z @ 0x180102980 (-GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetPackageApplicationContextFromPackageGraph(
        ReservedForLocalUse *this,
        const struct ARI::ProcessPackageGraphEntry *a2)
{
  ARI::DependencyMiniRepository::_APPLICATIONS *v2; // rcx
  const struct ARI::DependencyMiniRepository::_APPLICATION *Node; // rax
  const struct ARI::DependencyMiniRepository::_APPLICATION **v5; // r9

  v2 = (ARI::DependencyMiniRepository::_APPLICATIONS *)*((_QWORD *)this + 14);
  if ( !v2 )
    return 1168LL;
  Node = ARI::DependencyMiniRepository::_APPLICATIONS::GetNode(v2, (unsigned int)a2);
  if ( !Node )
    return 1413LL;
  *v5 = Node;
  return 0LL;
}
