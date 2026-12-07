/*
 * XREFs of ?CompleteHide@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e28d7d1a5cb321cb0de231b4cced5c98___::Run
 * Callees:
 *     ??$?0$$V@EM_CompleteHide@ControlCenterTelemetry@ControlCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1EM_CompleteHide@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_ControlCenterShowTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ControlCenterShowTest@@@details@tip@@@std@@XZ
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReturnFocus@CControlCenterExperienceManager@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WasVisible@EM_CompleteHide@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::CompleteHide(CControlCenterExperienceManager *this, char a2)
{
  char v3; // dl
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-168h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-160h]
  volatile signed __int32 *v13[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide::EM_CompleteHide((__int64)v13, a2);
  if ( *((_DWORD *)this + 40) != 2 )
  {
    goto LABEL_14;
  }
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide::WasVisible((ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide *)v13);
  if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)this + 96) )
  {
    v4 = tip::tip_test<_tip_ControlCenterShowTest>::ensure_data((_QWORD *)this + 96);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v11,
      v4);
    v5 = v11;
    tip::details::test_common_data<1>::begin_update(v11 + 8);
    v6 = v5 + 192;
    if ( !v5 )
    {
      v6 = 16LL;
    }
    *(_BYTE *)v6 = 1;
    if ( v5 )
    {
      tip::details::test_common_data<1>::end_update(v5 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v11);
    }
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
    }
    tip::tip_test<_tip_NotificationCenterShowTest>::complete((__int64 *)this + 96);
  }
  v7 = CControlCenterExperienceManager::ReturnFocus((ExperienceManagerUtils **)this, v3);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1245LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = CSingleViewShellExperience::Hide((__int64)this + 120, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1246LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
LABEL_14:
    *(_OWORD *)((char *)this + 664) = 0LL;
    wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v13, 0);
    v9 = 0;
  }
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_CompleteHide::~EM_CompleteHide(v13);
  return v9;
}
