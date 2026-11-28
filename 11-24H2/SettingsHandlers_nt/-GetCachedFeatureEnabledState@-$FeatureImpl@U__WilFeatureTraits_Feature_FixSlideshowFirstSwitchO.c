/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18005D2B8
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ @ 0x18004F2D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshPro.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x180041A90 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180058E10 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitch.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180068A60 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rcx
  signed __int32 i; // r8d
  unsigned int v7; // edx
  __int16 v8; // ax
  signed __int32 v9; // eax
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetCurrentFeatureEnabledState(
      v5,
      &v11);
    for ( i = *(_DWORD *)a2; ; i = v9 )
    {
      v7 = i;
      v8 = v11;
      *(_DWORD *)a2 = i;
      if ( (i & 4) == 0 )
      {
        v7 = v8 & 0x400 | i & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v7;
      }
      v9 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor,
             v7,
             i);
      if ( i == v9 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        Feature_FixSlideshowFirstSwitchOnFreshProfile__descriptor,
        1LL,
        v4);
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v11 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
