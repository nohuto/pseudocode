/*
 * XREFs of ?GetViewMode@CBitBucketViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CBitBucketViewCB::GetViewMode(
        CBitBucketViewCB *this,
        enum FOLDERLOGICALVIEWMODE *a2,
        __int64 a3,
        int *a4)
{
  int *v5; // r9
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u,
    v5);
  result = 0LL;
  *a2 = FLVM_FIRST;
  return result;
}
