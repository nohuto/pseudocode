/*
 * XREFs of ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBitBucket::EnumObjects(
        struct IRecycleBinManager **this,
        HWND a2,
        __int64 a3,
        struct IEnumIDList **a4)
{
  struct CBitBucket *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration>::GetImpl'::`2'::impl,
    1u,
    a3,
    (int *)a4);
  return Microsoft::WRL::Details::MakeAndInitialize<CBitBucketIncrementalEnum,IEnumIDList,CBitBucket *,IRecycleBinManager * &,unsigned long &>(
           (CBitBucketIncrementalEnum **)a4,
           &v7,
           this + 17,
           &v8,
           (__int64)(this - 1));
}
