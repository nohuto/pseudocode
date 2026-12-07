/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_02_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetCurrentVariantState(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  int FeatureVariant; // eax
  int v5; // ebx
  int v6; // esi
  int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  __int64 result; // rax
  unsigned int v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+34h] [rbp-14h] BYREF

  v11 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x31BAD16, a2, (__int64)&v12, &v11, a3);
  *(_QWORD *)a2 = 0LL;
  v5 = FeatureVariant;
  v6 = FeatureVariant & 0x100;
  *(_DWORD *)a2 = (v11 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_25_02_NonSec>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_Standalone_25_02_NonSec>::GetImpl'::`2'::impl);
  v7 = *(_DWORD *)a2;
  v8 = v5 & 0xFFFFFE7F;
  if ( v8 )
  {
    v9 = (v7 ^ (v8 << 12)) & 0x3F000 ^ v7;
    if ( v6 )
    {
      *(_DWORD *)(a2 + 4) = v12;
    }
    else
    {
      *(_DWORD *)(a2 + 4) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 0;
    v9 = v7 & 0xFFFC0FFF | 0x2000;
  }
  result = a2;
  *(_DWORD *)a2 = v9;
  return result;
}
