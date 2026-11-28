/*
 * XREFs of ?IsPackageUserStatusInStateRepository@Internal@ARI@@YA_NXZ @ 0x18000A6D8
 * Callers:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000A64C (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012CF44 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PackageStatusInStateRepository@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000A700 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PackageStatusInStateRepository@@@details@.c)
 *     ?IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily@Internal@ARI@@YA_NXZ @ 0x18000A7E0 (-IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily@Internal@ARI@@YA_NXZ.c)
 */

bool __fastcall ARI::Internal::IsPackageUserStatusInStateRepository(ARI::Internal *this, __int64 a2)
{
  ARI::Internal *v2; // rcx

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackageStatusInStateRepository>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PackageStatusInStateRepository>::GetImpl'::`2'::impl,
    a2);
  return ARI::Internal::IsPackageUserStatusInStateRepositoryAvailableOnDeviceFamily(v2);
}
