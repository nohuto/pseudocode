/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800056A0
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004340 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800041D0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@det.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800042A8 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x180018F90 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=1
signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v6; // eax
  unsigned int v7; // esi
  signed __int32 i; // edx
  signed __int32 v9; // r8d
  unsigned __int16 v10; // ax
  __int64 v12; // rcx
  int *v13; // r9
  signed __int32 v14; // eax
  int v15; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-10h]
  int v17; // [rsp+40h] [rbp+8h] BYREF
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  v6 = *a1;
  *a2 = *a1;
  if ( (v6 & 6) != 6 )
  {
    v7 = dword_18003EE3C;
    if ( dword_18003EE3C )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::GetCurrentFeatureEnabledState(
        (__int64)a1,
        &v18,
        (enum FEATURE_CHANGE_TIME)&v17,
        a4);
    }
    else
    {
      v7 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::GetCurrentFeatureEnabledState(
        v12,
        &v18,
        (enum FEATURE_CHANGE_TIME)&v17,
        v13);
      if ( !v7 )
        v17 = 0;
    }
    for ( i = *a2; ; i = v14 )
    {
      *a2 = i;
      v9 = i;
      v10 = v18;
      if ( v17 && (i & 2) == 0 )
      {
        v9 = i ^ ((unsigned __int16)v18 ^ (unsigned __int16)i) & 0x9C1 | 2;
        *a2 = v9;
      }
      if ( (i & 4) == 0 )
      {
        v9 = (v10 ^ (unsigned __int16)v9) & 0x400 ^ v9 | 4;
        *a2 = v9;
      }
      v14 = _InterlockedCompareExchange(a1, v9, i);
      if ( i == v14 )
        break;
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( !v7
        || v7 != dword_18003EE3C
        || (v15 = 0, v16 = a1, !wil::details_abi::heap_buffer::push_back((void **)&xmmword_18003EE70, &v15, 0x10uLL)) )
      {
        _InterlockedAnd(a1, 0xFFFFF7C1);
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    if ( (*a2 & 2) == 0 )
      *a2 ^= ((unsigned __int16)v18 ^ (unsigned __int16)*a2) & 0x9C1;
  }
  return a2;
}
