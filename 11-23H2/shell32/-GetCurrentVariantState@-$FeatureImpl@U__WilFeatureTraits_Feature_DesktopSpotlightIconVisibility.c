/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180150204
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014FF28 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_02_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801092E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_02_NonSec@@@details@wil@@QE.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x180377110 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 */

unsigned int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetCurrentVariantState(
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
                     (wil::details *)0x31BAD16,
                     (unsigned int)a2,
                     (enum FEATURE_CHANGE_TIME)&v13,
                     &v12,
                     a3,
                     v11);
  *(_QWORD *)a2 = 0LL;
  v5 = FeatureVariant;
  v6 = FeatureVariant & 0x100;
  *a2 = (v12 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_25_02_NonSec>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_Standalone_25_02_NonSec>::GetImpl'::`2'::impl);
  v7 = *a2;
  v8 = v5 & 0xFFFFFE7F;
  if ( v8 )
  {
    v9 = (v7 ^ (v8 << 12)) & 0x3F000 ^ v7;
    if ( v6 )
      a2[1] = v13;
    else
      a2[1] = 0;
  }
  else
  {
    a2[1] = 0;
    v9 = v7 & 0xFFFC0FFF | 0x2000;
  }
  result = a2;
  *a2 = v9;
  return result;
}
