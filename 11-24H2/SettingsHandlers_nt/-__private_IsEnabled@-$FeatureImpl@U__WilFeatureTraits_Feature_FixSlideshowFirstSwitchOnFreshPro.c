/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ @ 0x18004F2D0
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180012D80 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?HandleNotification@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@DataModel@3@@Z @ 0x18004F130 (-HandleNotification@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXUWINDOWPROC_PARAMS.c)
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180161ED0 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18016639C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?AddFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x1801DDE60 (-AddFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z.c)
 *     ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801DDFC0 (-GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV-$AgileObservableVe.c)
 *     ?OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801DE1E0 (-OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801DE3A0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18001F1A0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180038C00 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x180041A90 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180043F44 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x180044EFC (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x18005700C (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180058E10 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitch.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18005D2B8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchO.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180068A60 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x18006E428 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
        wil::details *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  wil::details *v4; // r13
  unsigned __int32 v5; // edi
  unsigned int v6; // eax
  unsigned int v7; // r14d
  __int64 v8; // rcx
  signed __int32 i; // edx
  signed __int32 v10; // eax
  unsigned __int8 v11; // di
  int v12; // r15d
  volatile signed __int32 *v13; // r14
  unsigned int v14; // esi
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  int v21; // edx
  signed __int32 v22; // eax
  signed __int32 v23; // ecx
  char v24; // r9
  signed __int32 v25; // ett
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // rax
  enum wil_VariantReportingKind *v32; // [rsp+30h] [rbp-48h]
  char v33[8]; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v34[4]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v35; // [rsp+68h] [rbp-10h]
  int v36; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v37; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v38; // [rsp+D0h] [rbp+58h] BYREF
  __int16 v39; // [rsp+D4h] [rbp+5Ch]
  __int64 v40; // [rsp+D8h] [rbp+60h] BYREF

  v3 = 0LL;
  v4 = a1;
  v5 = *(_DWORD *)Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor;
  if ( (*(_BYTE *)Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor & 6) != 6 )
  {
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v36 = 0;
    v7 = v6;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetCurrentFeatureEnabledState(
      v8,
      &v40,
      &v36);
    for ( i = v5; ; i = v10 )
    {
      v5 = i;
      if ( v36 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v40 & 0x9C1);
        v5 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v5;
        LODWORD(a1) = v5 & 0xFFFFFBFF;
        v5 = v5 & 0xFFFFFBFF | v40 & 0x400 | 4;
      }
      v10 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor,
              v5,
              i);
      if ( i == v10 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor,
        1LL,
        v7);
    if ( (v5 & 2) == 0 )
    {
      a1 = (wil::details *)(v40 & 0x9C1);
      LOBYTE(v5) = v5 & 0x3E | v40 & 0xC1;
    }
  }
  v11 = v5 & 1;
  v12 = *(_DWORD *)Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor;
  if ( (*(_DWORD *)Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor & 4) == 0 )
  {
    v37 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetCachedFeatureEnabledState(
                       a1,
                       v33);
    LOWORD(v12) = v37;
  }
  v13 = (volatile signed __int32 *)((char *)v4 + 8);
  v38 = 0;
  LODWORD(v37) = 3;
  v39 = 1;
  *(_OWORD *)v34 = 0LL;
  v14 = 4 * (v11 ^ 1) + 2;
  v35 = 0LL;
  if ( 4 * (v11 ^ 1) == -2 )
    goto LABEL_44;
  if ( 4 * (v11 ^ 1) == -1 )
  {
LABEL_43:
    wil_details_FeatureReporting_IncrementOpportunityInCache(v13, v14, a3, v34);
    goto LABEL_45;
  }
  v15 = 4 * (v11 ^ 1);
  if ( !v15 )
    goto LABEL_27;
  v16 = v15 - 1;
  if ( !v16 )
    goto LABEL_27;
  v17 = v16 - 1;
  if ( !v17 )
  {
LABEL_44:
    wil_details_FeatureReporting_IncrementUsageInCache(v13, v14, a3, v34);
    goto LABEL_45;
  }
  v18 = v17 - 1;
  if ( !v18 )
    goto LABEL_43;
  if ( (unsigned int)(v18 - 1) >= 2 )
  {
    v19 = *((_DWORD *)v4 + 3);
    do
    {
      LODWORD(v35) = 0;
      v20 = v19;
      v19 = _InterlockedCompareExchange(
              (volatile signed __int32 *)v4 + 3,
              v19 ^ ((unsigned __int16)(32 * (4 * (v11 ^ 1) - 318)) ^ (unsigned __int16)v19) & 0x7E0 | 0x10,
              v19);
    }
    while ( v20 != v19 );
    if ( !(_DWORD)v35 )
    {
      v34[2] = 4 * (v11 ^ 1) + 2;
      v34[1] = 1;
    }
    goto LABEL_45;
  }
LABEL_27:
  v21 = 0;
  if ( 4 * (v11 ^ 1) )
  {
    switch ( 4 * (v11 ^ 1) )
    {
      case 1:
        v21 = 8;
        break;
      case 4:
        v21 = 4;
        break;
      case 5:
        v21 = 16;
        break;
    }
  }
  else
  {
    v21 = 2;
  }
  v22 = *v13;
  do
  {
    v23 = v22 | v21;
    v24 = v22;
    LODWORD(v35) = (v22 | v21) == v22;
    if ( (v22 | v21) != v22 )
      v23 = v22 | v21 | 1;
    v25 = v22;
    v22 = _InterlockedCompareExchange(v13, v23, v22);
  }
  while ( v25 != v22 );
  v34[0] = (v23 & 1) != 0 && (v24 & 1) == 0;
LABEL_45:
  if ( v34[0] )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      61771250,
      (struct wil_details_FeatureReportingCache *)v13);
  v26 = v34[1];
  if ( v34[1] )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3AE8DF2, v34[2], v34[1]);
  if ( !(_DWORD)v35 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v12 & 0x400) != 0 )
  {
    v27 = v14;
    if ( (v12 & 0x800) != 0 )
      LODWORD(v27) = v14 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3AE8DF2, v27, 0LL);
  }
  if ( !(_DWORD)v35 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v26) = 1;
      g_wil_details_realtimeFeatureUsageHook(61771250LL, v14, v26);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v32) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3AE8DF2,
          (unsigned __int16 *)&v38,
          0LL,
          (const struct FEATURE_ERROR *)v11,
          (int *)&v37,
          0LL,
          v32,
          (void *)1);
      else
        g_wil_details_pfnFeatureLoggingHook(61771250LL, &v38, 0LL, v11, &v37, 0LL, 0, 1LL);
    }
  }
  v28 = __rdtsc();
  do
  {
    if ( v28 <= v3 )
      break;
    v30 = _InterlockedCompareExchange64(
            &Feature_FixSlideshowFirstSwitchOnFreshProfile__private_lastUsedTickCount,
            v28,
            v3);
    v29 = v3 == v30;
    v3 = v30;
  }
  while ( !v29 );
  return v11;
}
