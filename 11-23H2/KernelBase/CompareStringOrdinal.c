/*
 * XREFs of CompareStringOrdinal @ 0x18001F860
 * Callers:
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180002B34 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     VerifyExtension @ 0x18000B2F4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x18000B368 (GetNormalizedExtensionCategory.c)
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180014B04 (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CC94 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18001F460 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001F530 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     StrCmpNW @ 0x180033210 (StrCmpNW.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180062080 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     StrCmpIW @ 0x180077C90 (StrCmpIW.c)
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x1800A7BC0 (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 *     GetCurrencyPrototype @ 0x180136CF8 (GetCurrencyPrototype.c)
 *     FindCurrencyLocaleHashNode @ 0x18013E28C (FindCurrencyLocaleHashNode.c)
 *     EnumSystemGeoNames @ 0x180142BF0 (EnumSystemGeoNames.c)
 *     SetUserGeoName @ 0x180142DB0 (SetUserGeoName.c)
 *     MinSortCompareString @ 0x180143810 (MinSortCompareString.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x18014F398 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z @ 0x18014FC5C (-Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z.c)
 *     AddPackageDependency @ 0x18014FDE0 (AddPackageDependency.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBG0@Z @ 0x180151264 (-CaseInsensitiveCompare@String@Common@@SAHPEBG0@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x180156710 (GetExtensionApplicationUserModelId.c)
 *     ?GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ @ 0x18015864C (-GetAreMrtResourcesRedirected@Package_NoThrow@Entity@Cache@StateRepository@@QEBA_NXZ.c)
 *     ValidateAppExecutionAliasRedirectPackageIdentity @ 0x18017741C (ValidateAppExecutionAliasRedirectPackageIdentity.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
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
