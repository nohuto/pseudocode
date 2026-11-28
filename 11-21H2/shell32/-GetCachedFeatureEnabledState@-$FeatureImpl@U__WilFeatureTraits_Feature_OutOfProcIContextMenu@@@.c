/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OutOfProcIContextMenu@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180277ADC
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OutOfProcIContextMenu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802790F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OutOfProcIContextMenu@@@details@wil@@QEAA.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OutOfProcIContextMenu@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800818D8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OutOfProcIContextMenu@@.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180082268 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18008A7E0 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_OutOfProcIContextMenu>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v4; // eax
  int v7; // edi
  signed __int32 v8; // eax
  int v9; // edx
  signed __int32 v10; // r8d
  signed __int32 v11; // ecx
  int v12; // edx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  int i; // [rsp+28h] [rbp-20h] BYREF

  v4 = *a1;
  *a2 = *a1;
  if ( (v4 & 3) != 3 )
  {
    v7 = dword_180757A0C;
    if ( !dword_180757A0C )
      v7 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OutOfProcIContextMenu>::GetCurrentFeatureEnabledState(
      (__int64)a1,
      &v14,
      (enum FEATURE_CHANGE_TIME)&i,
      a4);
    v8 = *a2;
    v9 = v7 != 0 ? i : 0;
    for ( i = v9; ; v9 = i )
    {
      *a2 = v8;
      v10 = v8;
      v11 = v8;
      if ( v9 && (v8 & 1) == 0 )
      {
        v11 = v8 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v8) & 0x278 | 1;
        *a2 = v11;
      }
      v12 = v8 & 2;
      if ( (v8 & 2) == 0 )
      {
        v11 = ((unsigned __int16)v14 ^ (unsigned __int16)v11) & 0x100 ^ v11 | 2;
        *a2 = v11;
      }
      v8 = _InterlockedCompareExchange(a1, v11, v8);
      if ( v10 == v8 )
        break;
    }
    if ( !v12 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        a1,
        0,
        v7);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      *a2 ^= ((unsigned __int16)v14 ^ (unsigned __int16)*a2) & 0x278;
  }
  return a2;
}
