/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18012AA14
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012A544 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSin.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PerfImpTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801079B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PerfImpTest@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x180377920 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 */

unsigned int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::GetCurrentVariantState(
        __int64 a1,
        unsigned int *a2,
        int *a3)
{
  unsigned int FeatureVariant; // eax
  unsigned int v5; // ebx
  int v6; // esi
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  unsigned int *result; // rax
  int *v11; // [rsp+28h] [rbp-20h]
  unsigned int v12; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-14h] BYREF

  v12 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                     (wil::details *)0x2E66ED4,
                     (unsigned int)a2,
                     (enum FEATURE_CHANGE_TIME)&v13,
                     &v12,
                     a3,
                     v11);
  *(_QWORD *)a2 = 0LL;
  v5 = FeatureVariant;
  v6 = FeatureVariant & 0x100;
  *a2 = (v12 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PerfImpTest>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_PerfImpTest>::GetImpl'::`2'::impl);
  v7 = *a2;
  v8 = v5 & 0xFFFFFE7F;
  if ( v8 )
  {
    v9 = (v7 ^ (v8 << 12)) & 0x3F000 ^ v7;
    if ( v6 )
    {
      a2[1] = v13;
      goto LABEL_4;
    }
  }
  else
  {
    v9 = v7 & 0xFFFC0FFF | 0x2000;
  }
  a2[1] = 5;
LABEL_4:
  result = a2;
  *a2 = v9;
  return result;
}
