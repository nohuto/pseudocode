/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180159244
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180158B6C (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickConte.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800FFD54 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x180377920 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 */

unsigned int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetCurrentVariantState(
        __int64 a1,
        unsigned int *a2,
        int *a3)
{
  unsigned int FeatureVariant; // eax
  int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // eax
  int *v9; // [rsp+28h] [rbp-20h]
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+34h] [rbp-14h] BYREF

  v10 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                     (wil::details *)0x353CCD4,
                     (unsigned int)a2,
                     (enum FEATURE_CHANGE_TIME)&v11,
                     &v10,
                     a3,
                     v9);
  *(_QWORD *)a2 = 0LL;
  v5 = FeatureVariant & 0x100;
  v6 = FeatureVariant & 0xFFFFFE7F;
  *a2 = (v10 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UxAccOptimization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UxAccOptimization>::GetImpl'::`2'::impl) )
  {
    v7 = *a2;
    if ( v6 )
    {
      *a2 = v7 ^ (v7 ^ (v6 << 12)) & 0x3F000;
      a2[1] = v5 != 0 ? v11 : 0;
    }
    else
    {
      a2[1] = 0;
      *a2 = v7 & 0xFFFC0FFF | 0x2000;
    }
  }
  else
  {
    a2[1] = 0;
    *a2 &= 0xFFFC0FFF;
  }
  return a2;
}
