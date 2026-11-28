/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014210C
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801428B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpacka.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError@@@details@wil@@QEAA_NXZ @ 0x180142F3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create.c)
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800BF0F0 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x1800BF1A0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801423DC (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSp.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // eax
  int v5; // esi
  __int64 v6; // rcx
  signed __int32 i; // r8d
  bool v8; // zf
  unsigned int v9; // edx
  __int16 v10; // ax
  signed __int32 v11; // eax
  int v13; // [rsp+38h] [rbp+10h] BYREF
  __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v13 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError>::GetCurrentFeatureEnabledState(
      v6,
      &v14,
      &v13);
    for ( i = *(_DWORD *)a2; ; i = v11 )
    {
      v8 = v13 == 0;
      v9 = i;
      v10 = v14;
      *(_DWORD *)a2 = i;
      if ( !v8 && (i & 2) == 0 )
      {
        v9 = v10 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
        *(_DWORD *)a2 = v9;
      }
      if ( (i & 4) == 0 )
      {
        v9 = v10 & 0x400 | v9 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v9;
      }
      v11 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError__descriptor,
              v9,
              i);
      if ( i == v11 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (unsigned int *)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError__descriptor,
        3,
        v5);
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v14 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
