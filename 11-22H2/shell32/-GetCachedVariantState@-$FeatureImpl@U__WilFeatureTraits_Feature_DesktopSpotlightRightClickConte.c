/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180158B6C
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightRightClickContextMenu@@W4VariantReportingKind@3@_K@Z @ 0x18015A63C (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextM.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightRightClickContextMenu@@W4VariantReportingKind@3@_N@Z @ 0x18015CC40 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContex.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x1800ABEE0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800AC95C (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180159244 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickCont.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetCachedVariantState(
        wil::details *a1,
        __int64 a2)
{
  __int64 v2; // rax
  int v5; // esi
  __int64 v6; // rcx
  signed __int64 i; // rcx
  int v8; // eax
  int v9; // r10d
  signed __int64 v10; // rax
  _DWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_QWORD *)a1;
  *(_QWORD *)a2 = *(_QWORD *)a1;
  if ( (v2 & 0xC) != 0xC )
  {
    v13 = 0;
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetCurrentVariantState(
      v6,
      v12,
      &v13);
    for ( i = *(_QWORD *)a2; ; i = v10 )
    {
      v8 = v12[0];
      v9 = i;
      *(_QWORD *)a2 = i;
      if ( (i & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v12[1];
        v9 = ((v13 != 0 ? 8 : 0) | (i ^ (v8 ^ i) & 0x3F000) & 0xFFFFFFF7) ^ ((unsigned __int16)v8 ^ ((v13 != 0 ? 8 : 0) | (unsigned __int16)(i ^ (v8 ^ i) & 0xF000))) & 0x800;
        *(_DWORD *)a2 = v9;
      }
      if ( (i & 4) == 0 )
        *(_DWORD *)a2 = v9 ^ ((unsigned __int16)v8 ^ (unsigned __int16)v9) & 0x400 | 4;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, *(_QWORD *)a2, i);
      if ( i == v10 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)a1,
        3,
        v5);
  }
  return a2;
}
