/*
 * XREFs of GetCurrentPackageContext @ 0x1800071C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x18008612C (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 */

__int64 __fastcall GetCurrentPackageContext(
        unsigned int a1,
        __int64 a2,
        const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE **a3)
{
  unsigned int v3; // ebx
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax

  v3 = 0;
  if ( !a3 )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
             *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppgStatic + 12),
             a1);
    if ( Node )
      *a3 = Node;
    else
      v3 = 1413;
  }
  else
  {
    v3 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v3;
}
