/*
 * XREFs of ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0
 * Callers:
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180028C2C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z @ 0x180029E88 (-EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z.c)
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x18002A118 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 *     GetCurrentPackageFullName @ 0x18002AC20 (GetCurrentPackageFullName.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18007E700 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     AddPackageNameAliasesByPackageFullName @ 0x1800A5470 (AddPackageNameAliasesByPackageFullName.c)
 *     _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x1800B1A50 (_lambda_357424f518318ef31004e033afaefdb2_--operator().c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 *     RemovePackageDependency @ 0x18011B550 (RemovePackageDependency.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x18014914C (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetPackageNameAliasesByPackageFullName @ 0x18014C9A0 (GetPackageNameAliasesByPackageFullName.c)
 *     GetPackageProperty @ 0x18014FC90 (GetPackageProperty.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this)
{
  if ( *((_WORD *)this + 15) )
    return (const unsigned __int16 *)((char *)this
                                    + *((unsigned __int16 *)this + 11)
                                    + *((unsigned int *)this + 6)
                                    + (unsigned __int64)*((unsigned __int16 *)this + 14)
                                    + *((unsigned __int16 *)this + 10)
                                    + 32);
  else
    return 0LL;
}
