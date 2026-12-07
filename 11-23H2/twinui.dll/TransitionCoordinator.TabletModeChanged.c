/*
 * XREFs of ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TransitionCoordinator::TabletModeChanged(__int64 a1, int a2, __int64 a3, int *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // r8
  int *v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v15; // rcx
  int v16[2]; // [rsp+20h] [rbp-18h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a1 + 96;
  *(_QWORD *)v16 = a1 + 96;
  *(_BYTE *)(a1 + 56) = a2 == 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  lpCriticalSection = (LPCRITICAL_SECTION)(v4 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 16));
  if ( **(_QWORD **)v16 && !*(_BYTE *)(a1 + 56) )
  {
    TransitionCoordinator::CancelFacadeTimeoutTimer((TransitionCoordinator *)(a1 - 96), v6, v7, v8);
    v11 = TransitionCoordinator::StopCoordination(a1 - 96, 3, v9, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        286LL,
        (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (const char *)(unsigned int)v11);
      v13 = **(_QWORD **)v16;
      if ( **(_QWORD **)v16 )
      {
        **(_QWORD **)v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v16);
      return v12;
    }
    v15 = **(_QWORD **)v16;
    if ( **(_QWORD **)v16 )
    {
      **(_QWORD **)v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0LL;
}
