/*
 * XREFs of ?HotKeyInvoked@CActionCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NotificationCenterShowTest@@@details@tip@@@std@@XZ
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?StartNotificationCenterShowTest@CActionCenterExperienceManager@@AEAAXW4InvokeMethod@NotificationCenterUITelemetry@@W4InputType@3@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::HotKeyInvoked(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  CActionCenterExperienceManager *v5; // rdi
  bool v6; // zf
  CActionCenterExperienceManager *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  _QWORD *v11; // rbx
  int v12; // eax
  int v13[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v14[24]; // [rsp+28h] [rbp-40h] BYREF
  int v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-18h] BYREF
  std::_Ref_count_base *v17; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !(_DWORD)a2 )
  {
    v5 = (CActionCenterExperienceManager *)(a1 - 32);
    v6 = *(_DWORD *)(a1 + 136) == 2;
    v7 = (CActionCenterExperienceManager *)(a1 - 32);
    if ( v6 )
    {
      v8 = CActionCenterExperienceManager::Hide(v7, a2, a3, a4);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          492LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
    }
    else
    {
      CActionCenterExperienceManager::StartNotificationCenterShowTest((__int64)v7, 1, 5);
      v11 = tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data((_QWORD *)(a1 + 752));
      *(_QWORD *)v13 = &tip::test_watcher<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v14,
        (struct wil::details::IFailureCallback *)v13,
        0LL,
        *v11 != 0LL);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v16,
        v11);
      v12 = CActionCenterExperienceManager::Show(v5);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          498LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
        if ( v17 )
        {
          std::_Ref_count_base::_Decref(v17);
        }
        if ( v15 )
        {
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
        }
        return v9;
      }
      if ( v17 )
      {
        std::_Ref_count_base::_Decref(v17);
      }
      if ( v15 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
      }
    }
  }
  return 0LL;
}
