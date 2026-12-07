/*
 * XREFs of ?ViewLoaded@TaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Stop@ShowXamlTaskView@XamlSwitcherTelemetry@@QEAAXI_N0@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TaskViewHost::ViewLoaded(TaskViewHost *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  enum _TABLETMODESTATE *v3; // rdx
  int v4; // r14d
  TabletModeHelpers *v5; // rcx
  _QWORD *v6; // rdi
  _QWORD *v7; // r15
  int v8; // eax
  char IsTabletMode; // al
  volatile signed __int32 *v10; // rdx
  _BYTE v12[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v13[24]; // [rsp+60h] [rbp-48h] BYREF
  int v14; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  volatile signed __int32 *v16; // [rsp+B0h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this - 96) & -(__int64)(this != (TaskViewHost *)120));
  v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2, 1);
  v5 = (TabletModeHelpers *)(*((_QWORD *)this + 28) + 1LL);
  *((_QWORD *)this + 28) = v5;
  if ( v5 == (TabletModeHelpers *)((__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3) )
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (TaskViewHost *)((char *)this + 240),
      (wil::ActivityThreadWatcher *)v12);
    v6 = (_QWORD *)*((_QWORD *)this + 25);
    v7 = (_QWORD *)*((_QWORD *)this + 26);
    while ( v6 != v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 48LL))(*v6);
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 24LL))(*v6, *((_QWORD *)this + 15)) )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 72LL))(*v6);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            426LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
            (const char *)(unsigned int)v8,
            (int)v2);
        }
      }
      ++v6;
    }
    *((_DWORD *)this + 154) = 1;
    if ( v14 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
    }
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v12);
  }
  if ( *((_QWORD *)this + 28) == (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3 )
  {
    IsTabletMode = TabletModeHelpers::IsTabletMode(v5, v3);
    XamlSwitcherTelemetry::ShowXamlTaskView::Stop(
      (TaskViewHost *)((char *)this + 240),
      (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3,
      IsTabletMode,
      1u);
    v10 = *tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
             (volatile signed __int32 **)this + 78,
             &v16);
    *((_BYTE *)v10 + 264) = 1;
    tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>(
      &v16,
      (__int64)v10);
    tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)this + 78);
  }
  if ( v4 >= 0 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
