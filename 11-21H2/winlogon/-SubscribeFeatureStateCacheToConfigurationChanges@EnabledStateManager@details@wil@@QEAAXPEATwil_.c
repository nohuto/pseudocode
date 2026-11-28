/*
 * XREFs of ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x140007B80
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140005AC0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRes.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14000782C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockA.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x140007B60 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x140008D40 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WinLogonHandleTracing@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400364B4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WinLogonHandleTracing@@@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OverrideWinLogonDefaultTimeout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003693C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OverrideWinLogonDefaultT.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140036B30 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserPr.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VailContainerBsdr@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140036D90 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_VailContainerBsdr@@@deta.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003F8CC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectT.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14004000C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlo.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14006C848 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@de.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14007EF78 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetti.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonPerfImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14007F068 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonPerfImprovements@@@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140089238 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpl.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14008D470 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140017230 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

void __fastcall wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  RTL_SRWLOCK *v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  void *v11; // rcx
  rsize_t v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned int v15; // eax
  int Source; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-10h]

  if ( *(_BYTE *)a1 )
  {
    v8 = (RTL_SRWLOCK *)(a1 + 8);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    if ( !a4 || a4 != *(_DWORD *)(a1 + 28) )
      goto LABEL_14;
    v9 = *(_QWORD *)(a1 + 88) - *(_QWORD *)(a1 + 80) + 16LL;
    v10 = *(_QWORD *)(a1 + 96) - *(_QWORD *)(a1 + 80);
    Source = a3;
    v17 = a2;
    if ( v9 < v10 )
      goto LABEL_5;
    v13 = 2 * v10;
    v14 = 16LL;
    if ( v13 > 0x10 )
      v14 = v13;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)(a1 + 80), v14) )
    {
LABEL_5:
      v11 = *(void **)(a1 + 88);
      v12 = *(_QWORD *)(a1 + 96) - (_QWORD)v11;
      if ( (unsigned __int64)v11 >= *(_QWORD *)(a1 + 96) )
        v12 = 0LL;
      memcpy_s(v11, v12, &Source, 0x10uLL);
      *(_QWORD *)(a1 + 88) += 16LL;
    }
    else
    {
LABEL_14:
      v15 = -520;
      if ( a3 )
        v15 = -3;
      _InterlockedAnd(a2, v15);
    }
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
  }
}
