/*
 * XREFs of ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ
 *     ?OnTimerElapsed@TransitionCoordinator@@UEAAJXZ
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TransitionCoordinator::StopCoordination(__int64 a1, int a2, __int64 a3, int *a4)
{
  _QWORD *v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // rdi
  DWORD v8; // edx
  _DWORD *v10; // r8
  int v11; // eax
  unsigned int v12; // esi
  _QWORD v13[2]; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v15[24]; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v6 = (_QWORD *)(a1 + 192);
  v13[0] = a1 + 192;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = (_RTL_CRITICAL_SECTION *)(v6 + 2);
  v13[1] = v6 + 2;
  EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 2));
  if ( *v6 && *(_BYTE *)(a1 + 153) )
  {
    v10 = *(_DWORD **)(a1 + 296);
    if ( *v10 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)v14,
        (struct wil::details::IFailureCallback *)(a1 + 248),
        (const struct wil::details::StoredCallContextInfo *)(v10 + 10));
    }
    else
    {
      memset(v14, 0, sizeof(v14));
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v15,
        0LL,
        0LL,
        0);
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 32LL))(*v6);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        313LL,
        (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (const char *)(unsigned int)v11);
      if ( v16 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
      }
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
      wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v13);
      return v12;
    }
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(a1 + 248, a2);
    if ( v16 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
    }
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
  }
  if ( **(_DWORD **)(a1 + 296) == 1 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)(a1 + 248),
      v8);
  }
  *(_BYTE *)(a1 + 153) = 0;
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return 0LL;
}
