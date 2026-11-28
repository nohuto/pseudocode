/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA?AW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_N@Z @ 0x1800E6094
 * Callers:
 *     ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x1800E7010 (-on_last_process_promotion_requested@details@fc@@YAJXZ.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800E406C (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@deta.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAAX_NW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_K@Z @ 0x1800E4C74 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::__private_GetVariant(
        volatile signed __int64 *a1)
{
  __int64 v2; // rdx
  char v3; // bl
  unsigned __int64 v5; // [rsp+20h] [rbp-18h]
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetCachedVariantState(
    a1,
    (__int64)&v6);
  LOBYTE(v2) = 1;
  v3 = (v6 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::ReportVariantUsage(
    (unsigned int *)a1,
    v2,
    v3,
    2,
    v5);
  return v3;
}
