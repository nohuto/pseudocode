/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F9AD4
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FDED8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180104B54 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPag.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x180016AA0 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18001C224 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180104ACC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v5; // esi
  enum FEATURE_ENABLED_STATE (*v6)(unsigned int, enum FEATURE_CHANGE_TIME, int *); // rax
  int v7; // ecx
  unsigned int v8; // r8d
  int v9; // ebx
  unsigned int v10; // ebx
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // ebx
  signed __int32 v14; // eax
  int v15; // ecx
  signed __int32 v16; // r9d
  signed __int32 v17; // edx
  int v18; // r8d
  int v20; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+48h] [rbp+10h]
  int v22; // [rsp+4Ch] [rbp+14h]

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 3) != 3 )
  {
    v5 = dword_180339764;
    if ( !dword_180339764 )
      v5 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    v6 = g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState || (v6 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, int *))v6)(38745165LL, 0LL, &v20);
    else
      v7 = 0;
    v22 = 0;
    v8 = v7 & 0xFFFFFF3F;
    v9 = 2 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      v11 = 0;
      if ( v8 == 2 )
        v11 = 16;
      v10 = v9 & 0xFFFFFFEF | v11;
    }
    else
    {
      v10 = v9 | 0x10;
    }
    if ( (v10 & 0x10) != 0
      && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(
                            &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
                            16LL) )
    {
      v12 = 8;
    }
    else
    {
      v12 = 0;
    }
    v13 = v12 | v10 & 0xFFFFFFF7;
    v21 = v13;
    v14 = *a2;
    v15 = v5 != 0 ? v20 : 0;
    v20 = v15;
    while ( 1 )
    {
      *a2 = v14;
      v16 = v14;
      v17 = v14;
      if ( v15 && (v14 & 1) == 0 )
      {
        v17 = v14 ^ ((unsigned __int16)v13 ^ (unsigned __int16)v14) & 0x278 | 1;
        *a2 = v17;
      }
      v18 = v14 & 2;
      if ( (v14 & 2) == 0 )
      {
        v17 = ((unsigned __int16)v13 ^ (unsigned __int16)v17) & 0x100 ^ v17 | 2;
        *a2 = v17;
      }
      v14 = _InterlockedCompareExchange(a1, v17, v14);
      if ( v16 == v14 )
        break;
      v15 = v20;
      LOWORD(v13) = v21;
    }
    if ( !v18 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(a1, 0, v5);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      *a2 ^= ((unsigned __int16)v21 ^ (unsigned __int16)*a2) & 0x278;
  }
  return a2;
}
