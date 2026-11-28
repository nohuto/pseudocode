/*
 * XREFs of ?GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z @ 0x1800895B8
 * Callers:
 *     ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x180089428 (-GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z.c)
 *     ?GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEntry@ARI@@IIPEAPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@@Z @ 0x180089580 (-GetPackageApplicationContextFromPackageGraph@ReservedForLocalUse@@YAJAEBVProcessPackageGraphEnt.c)
 * Callees:
 *     <none>
 */

const struct ARI::DependencyMiniRepository::_APPLICATION *__fastcall ARI::DependencyMiniRepository::_APPLICATIONS::GetNode(
        ARI::DependencyMiniRepository::_APPLICATIONS *this,
        unsigned int a2)
{
  const struct ARI::DependencyMiniRepository::_APPLICATION *result; // rax
  __int64 v3; // r8

  if ( a2 >= *((_DWORD *)this + 3) )
    return 0LL;
  result = (ARI::DependencyMiniRepository::_APPLICATIONS *)((char *)this + 16);
  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (const struct ARI::DependencyMiniRepository::_APPLICATION *)((char *)result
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
