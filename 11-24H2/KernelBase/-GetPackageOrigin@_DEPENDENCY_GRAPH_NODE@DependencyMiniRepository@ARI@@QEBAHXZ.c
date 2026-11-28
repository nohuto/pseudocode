/*
 * XREFs of ?GetPackageOrigin@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAHXZ @ 0x18014F864
 * Callers:
 *     GetPackageProperty @ 0x18014FC90 (GetPackageProperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPackageOrigin(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *this)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *((_DWORD *)this + 3) & 0x1F80;
  switch ( v1 )
  {
    case 128:
      return 1LL;
    case 256:
      return 2LL;
    case 512:
      return 3LL;
    case 1024:
      return 4LL;
    case 2048:
      return 5LL;
  }
  result = 6LL;
  if ( v1 != 4096 )
    return 0LL;
  return result;
}
