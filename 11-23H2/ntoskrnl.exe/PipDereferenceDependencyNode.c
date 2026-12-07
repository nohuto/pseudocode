/*
 * XREFs of PipDereferenceDependencyNode
 * Callers:
 *     IoResolveDependency
 *     PipFreeDependencyEdge
 * Callees:
 *     PipDeleteDependencyNode
 */

void __fastcall PipDereferenceDependencyNode(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 88))-- == 1 )
  {
    PipDeleteDependencyNode((_QWORD *)a1);
  }
}
