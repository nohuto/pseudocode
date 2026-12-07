/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::GetCachedFeatureEnabledState(
        wil::details *a1,
        signed __int32 *a2)
{
  signed __int32 v2; // eax
  int v5; // esi
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 i; // edx
  bool v9; // zf
  signed __int32 v10; // ecx
  signed __int32 v11; // eax
  int v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)a1;
  *a2 = *(_DWORD *)a1;
  if ( (v2 & 6) != 6 )
  {
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockMultiAdaptiveCardStatus>::GetCurrentFeatureEnabledState(
      v6,
      &v14,
      (__int64)&v13,
      v7);
    for ( i = *a2; ; i = v11 )
    {
      v9 = v13 == 0;
      v10 = i;
      *a2 = i;
      if ( !v9 && (i & 2) == 0 )
      {
        v10 = i ^ ((unsigned __int16)v14 ^ (unsigned __int16)i) & 0x9C1 | 2;
        *a2 = v10;
      }
      if ( (i & 4) == 0 )
      {
        v10 = ((unsigned __int16)v14 ^ (unsigned __int16)v10) & 0x400 ^ v10 | 4;
        *a2 = v10;
      }
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v10, i);
      if ( i == v11 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges((volatile signed __int32 *)a1, 3, v5);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *a2 ^= ((unsigned __int16)v14 ^ (unsigned __int16)*a2) & 0x9C1;
    }
  }
  return a2;
}
