/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v4; // eax
  int v8; // edi
  signed __int32 i; // ecx
  bool v10; // zf
  signed __int32 v11; // edx
  signed __int32 v12; // eax
  int v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a1;
  *a2 = *a1;
  if ( (v4 & 6) != 6 )
  {
    v8 = dword_18098D884;
    if ( !dword_18098D884 )
    {
      v8 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::GetCurrentFeatureEnabledState(
      (__int64)a1,
      &v14,
      (__int64)&v13,
      a4);
    for ( i = *a2; ; i = v12 )
    {
      v10 = v13 == 0;
      v11 = i;
      *a2 = i;
      if ( !v10 && (i & 2) == 0 )
      {
        v11 = i ^ ((unsigned __int16)v14 ^ (unsigned __int16)i) & 0x9C1 | 2;
        *a2 = v11;
      }
      if ( (i & 4) == 0 )
      {
        v11 = ((unsigned __int16)v14 ^ (unsigned __int16)v11) & 0x400 ^ v11 | 4;
        *a2 = v11;
      }
      v12 = _InterlockedCompareExchange(a1, v11, i);
      if ( i == v12 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        a1,
        3,
        v8);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *a2 ^= ((unsigned __int16)v14 ^ (unsigned __int16)*a2) & 0x9C1;
    }
  }
  return a2;
}
