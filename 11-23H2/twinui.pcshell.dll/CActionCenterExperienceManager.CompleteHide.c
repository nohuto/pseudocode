/*
 * XREFs of ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cfac895c1aa223c03d84cf9f53dd90fa___::Run
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NotificationCenterShowTest@@@details@tip@@@std@@XZ
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReturnFocus@CActionCenterExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CActionCenterExperienceManager::CompleteHide(
        CActionCenterExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 *v5; // rsi
  char v6; // dl
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  _QWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)this + 42) != 2 )
  {
    goto LABEL_6;
  }
  v5 = (__int64 *)((char *)this + 784);
  if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)this + 98) )
  {
    v11 = tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data(v5);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v14,
      v11);
    v12 = v14;
    tip::details::test_common_data<1>::begin_update(v14 + 8);
    v13 = v12 + 192;
    if ( !v12 )
    {
      v13 = 16LL;
    }
    *(_BYTE *)v13 = 1;
    if ( v12 )
    {
      tip::details::test_common_data<1>::end_update(v12 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v14);
    }
    if ( v15 )
    {
      std::_Ref_count_base::_Decref(v15);
    }
    tip::tip_test<_tip_NotificationCenterShowTest>::complete(v5);
  }
  v7 = CActionCenterExperienceManager::ReturnFocus((ExperienceManagerUtils **)this, v6);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1032LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = CSingleViewShellExperience::Hide((__int64)this + 128, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1033LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
LABEL_6:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
      1u,
      3u,
      a4);
    result = 0LL;
    *((_OWORD *)this + 44) = 0LL;
  }
  return result;
}
