/*
 * XREFs of CompareStringOrdinal @ 0x1800377A0
 * Callers:
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x180003D24 (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 *     IsMrtResourceRedirectionEnabled @ 0x180006890 (IsMrtResourceRedirectionEnabled.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180014B14 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CE74 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     GetGeoInfoFromRegionName @ 0x180036E68 (GetGeoInfoFromRegionName.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800376C4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180037B50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     StrCmpNW @ 0x18004A380 (StrCmpNW.c)
 *     StrCmpW @ 0x18004AC50 (StrCmpW.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 *     StrCmpNIW @ 0x180051B50 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180051C20 (StrCmpIW.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1800B658C (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     GetCurrencyPrototype @ 0x180104260 (GetCurrencyPrototype.c)
 *     FindCurrencyLocaleHashNode @ 0x18010B4E0 (FindCurrencyLocaleHashNode.c)
 *     EnumSystemGeoNames @ 0x18010FEC0 (EnumSystemGeoNames.c)
 *     SetUserGeoName @ 0x180110170 (SetUserGeoName.c)
 *     MinSortCompareString @ 0x180110B40 (MinSortCompareString.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x18011F350 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z @ 0x18011FBD8 (-Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z.c)
 *     AddPackageDependency @ 0x18011FD50 (AddPackageDependency.c)
 *     RemoveExtensionProgIds @ 0x180126330 (RemoveExtensionProgIds.c)
 *     GetNormalizedExtensionCategory @ 0x180127258 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180127298 (VerifyExtension.c)
 *     GetExtensionApplicationUserModelId @ 0x180127560 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x180127B70 (GetExtensionProperty.c)
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801298C8 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ValidateAppExecutionAliasRedirectPackageIdentity @ 0x18014B3CC (ValidateAppExecutionAliasRedirectPackageIdentity.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  if ( (unsigned int)bIgnoreCase <= 1 && lpString1 && lpString2 )
  {
    if ( cchCount1 >= 0 || cchCount2 >= 0 )
      return CompareStringOrdinalCounted(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
    if ( cchCount1 == -1 && cchCount2 == -1 )
      return CompareStringOrdinalNullTerminated(lpString1, (int)lpString2, (LPCWCH)bIgnoreCase, -1, bIgnoreCase);
  }
  SetLastError_0(0x57u);
  return 0;
}
