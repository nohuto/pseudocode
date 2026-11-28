/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180051E28
 * Callers:
 *     ?TryAddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x180051CD8 (-TryAddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV-$ComPtr@V-$Agile.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x180041A90 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18005D1D0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180068A60 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180154698 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::__private_IsEnabled(wil::details *a1)
{
  unsigned __int64 v1; // rdi
  signed __int32 v2; // ebx
  unsigned int v3; // eax
  unsigned int v4; // ebp
  __int64 v5; // rcx
  signed __int32 i; // edx
  signed __int32 v7; // eax
  char v8; // bl
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  bool v11; // zf
  signed __int64 v12; // rax
  _BYTE v14[40]; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0LL;
  v2 = *(_DWORD *)Feature_61797375__descriptor;
  if ( (*(_BYTE *)Feature_61797375__descriptor & 6) != 6 )
  {
    v3 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v15 = 0;
    v4 = v3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::GetCurrentFeatureEnabledState(v5, &v16, &v15);
    for ( i = v2; ; i = v7 )
    {
      v2 = i;
      if ( v15 && (i & 2) == 0 )
        v2 = v16 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
      if ( (i & 4) == 0 )
        v2 = v2 & 0xFFFFFBFF | v16 & 0x400 | 4;
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_61797375__descriptor, v2, i);
      if ( i == v7 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(Feature_61797375__descriptor, 3LL, v4);
    if ( (v2 & 2) == 0 )
      LOBYTE(v2) = v2 & 0x3E | v16 & 0xC1;
  }
  v8 = v2 & 1;
  v9 = *(unsigned int *)Feature_61797375__descriptor;
  if ( (v9 & 4) == 0 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::GetCachedFeatureEnabledState(v9, v14);
  v10 = __rdtsc();
  do
  {
    if ( v10 <= v1 )
      break;
    v12 = _InterlockedCompareExchange64(&Feature_61797375__private_lastUsedTickCount, v10, v1);
    v11 = v1 == v12;
    v1 = v12;
  }
  while ( !v11 );
  return v8;
}
