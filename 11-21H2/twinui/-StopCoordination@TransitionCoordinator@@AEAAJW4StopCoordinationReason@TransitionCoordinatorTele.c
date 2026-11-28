/*
 * XREFs of ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x18000A718
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x18000A4C0 (--1TransitionCoordinator@@UEAA@XZ.c)
 *     ?OnTimerElapsed@TransitionCoordinator@@UEAAJXZ @ 0x1800EE620 (-OnTimerElapsed@TransitionCoordinator@@UEAAJXZ.c)
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x1803E0B60 (-OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ.c)
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1803E1540 (-TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180045F28 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800ED2C8 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_Tlg.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803DC588 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x1803E1090 (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReas.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TransitionCoordinator::StopCoordination(__int64 a1, unsigned int a2)
{
  __int64 v5; // rbp
  int v6; // eax
  unsigned int v7; // edi
  int v8[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v9[24]; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 120) || !*(_BYTE *)(a1 + 161) )
  {
LABEL_2:
    if ( **(_DWORD **)(a1 + 256) == 1 )
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        a1 + 208,
        2147549183LL);
    *(_BYTE *)(a1 + 161) = 0;
    return 0LL;
  }
  v5 = a1 + 208;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 208),
    (wil::ActivityThreadWatcher *)v8);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 32LL))(*(_QWORD *)(a1 + 120));
  v7 = v6;
  if ( v6 >= 0 )
  {
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(v5, a2);
    if ( v10 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v8);
    goto LABEL_2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12B,
    (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)v6,
    v8[0]);
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v8);
  return v7;
}
