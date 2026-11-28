/*
 * XREFs of CompareStringOrdinal @ 0x1800960D0
 * Callers:
 *     StrStrW @ 0x180039830 (StrStrW.c)
 *     StrCmpNW @ 0x180039BA0 (StrCmpNW.c)
 *     GetExtensionApplicationUserModelId @ 0x180043A20 (GetExtensionApplicationUserModelId.c)
 *     SetUserGeoName @ 0x1800568B0 (SetUserGeoName.c)
 *     ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x180109F58 (-GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ.c)
 *     LoadAppExecutionAliasInfoForExecutable @ 0x180118114 (LoadAppExecutionAliasInfoForExecutable.c)
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 *     GetCurrencyPrototype @ 0x180133734 (GetCurrencyPrototype.c)
 *     FindCurrencyLocaleHashNode @ 0x180136E1C (FindCurrencyLocaleHashNode.c)
 *     MinSortCompareString @ 0x180137E60 (MinSortCompareString.c)
 *     ?Find@Internal@ARI@@YA_NPEBG_KQEAPEBG@Z @ 0x1801446BC (-Find@Internal@ARI@@YA_NPEBG_KQEAPEBG@Z.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x18014914C (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     DeletePackageDependency @ 0x18014C520 (DeletePackageDependency.c)
 *     GetPackageNameAliasesByPackageFullName @ 0x18014C9A0 (GetPackageNameAliasesByPackageFullName.c)
 *     RemoveExtensionProgIds @ 0x18014DAD0 (RemoveExtensionProgIds.c)
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180158148 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 *     CurrentProcessFamilyNameMatches @ 0x180190A5C (CurrentProcessFamilyNameMatches.c)
 *     GetEaAumid @ 0x180191104 (GetEaAumid.c)
 *     ParseAutoSparseEAData @ 0x1801916B4 (ParseAutoSparseEAData.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  if ( (unsigned int)bIgnoreCase <= 1 && lpString1 && lpString2 )
  {
    if ( cchCount1 >= 0 || cchCount2 >= 0 )
      return CompareStringOrdinalCounted(
               (unsigned __int16 *)lpString1,
               cchCount1,
               (unsigned __int16 *)lpString2,
               cchCount2,
               bIgnoreCase);
    if ( cchCount2 == -1 && cchCount1 == -1 )
      return CompareStringOrdinalNullTerminated(
               (unsigned __int16 *)lpString1,
               (unsigned __int16 *)lpString2,
               bIgnoreCase);
  }
  SetLastError_0(0x57u);
  return 0;
}
