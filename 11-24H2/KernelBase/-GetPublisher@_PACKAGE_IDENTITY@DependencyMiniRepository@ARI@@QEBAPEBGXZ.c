/*
 * XREFs of ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180073E90
 * Callers:
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180074CB4 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     GetPackageProperty @ 0x18014FC90 (GetPackageProperty.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this)
{
  if ( *((_DWORD *)this + 6) )
    return (const unsigned __int16 *)((char *)this
                                    + *((unsigned __int16 *)this + 11)
                                    + *((unsigned __int16 *)this + 10)
                                    + 32);
  else
    return 0LL;
}
