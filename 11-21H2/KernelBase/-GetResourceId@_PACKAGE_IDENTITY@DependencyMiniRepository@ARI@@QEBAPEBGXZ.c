/*
 * XREFs of ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180016AC4
 * Callers:
 *     GetPackageProperty @ 0x180007030 (GetPackageProperty.c)
 *     ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18001684C (-ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEA.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180017388 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this)
{
  if ( *((_WORD *)this + 14) )
    return (const unsigned __int16 *)((char *)this
                                    + *((unsigned __int16 *)this + 11)
                                    + *((unsigned int *)this + 6)
                                    + *((unsigned __int16 *)this + 10)
                                    + 32);
  else
    return 0LL;
}
