/*
 * XREFs of ?ToggleAllUpView@TaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_XamlMultiTaskingView_States@@@details@wil@@QEAA_NXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@ShowXamlTaskView@XamlSwitcherTelemetry@@QEAAXI_N0@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskViewHost::ToggleAllUpView(TaskViewHost *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // r9
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  enum _TABLETMODESTATE *v9; // rdx
  TabletModeHelpers *v10; // rcx
  char IsTabletMode; // al
  signed __int64 v13; // [rsp+30h] [rbp-68h] BYREF
  int v14; // [rsp+38h] [rbp-60h]
  _BYTE v15[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v16[24]; // [rsp+60h] [rbp-38h] BYREF
  int v17; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  v14 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v13, 1);
  v5 = *((_DWORD *)this + 184);
  if ( !v5 )
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (TaskViewHost *)((char *)this + 360),
      (wil::ActivityThreadWatcher *)v15);
    IsTabletMode = TabletModeHelpers::IsTabletMode(v10, v9);
    XamlSwitcherTelemetry::ShowXamlTaskView::Stop(
      (TaskViewHost *)((char *)this + 360),
      (__int64)(*((_QWORD *)this + 41) - *((_QWORD *)this + 40)) >> 3,
      IsTabletMode,
      0);
    if ( v17 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
    }
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v15);
LABEL_12:
    v6 = (*(__int64 (__fastcall **)(TaskViewHost *))(*(_QWORD *)this + 64LL))(this);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 360LL;
      goto LABEL_14;
    }
    goto LABEL_15;
  }
  if ( v5 == 1 )
  {
    goto LABEL_12;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_XamlMultiTaskingView_States>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_XamlMultiTaskingView_States>::GetImpl'::`2'::impl,
          v2,
          v3,
          v4)
    || *((_DWORD *)this + 184) != 2
    || (v6 = (*(__int64 (__fastcall **)(TaskViewHost *))(*(_QWORD *)this + 40LL))(this), v7 = v6, v6 >= 0) )
  {
    v6 = (*(__int64 (__fastcall **)(TaskViewHost *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
           this,
           *((_QWORD *)this + 29),
           *((_QWORD *)this + 30),
           *((unsigned int *)this + 70));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 371LL;
      goto LABEL_14;
    }
LABEL_15:
    v7 = 0;
    goto LABEL_16;
  }
  v8 = 368LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
    (const char *)(unsigned int)v6);
LABEL_16:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v13);
  return v7;
}
