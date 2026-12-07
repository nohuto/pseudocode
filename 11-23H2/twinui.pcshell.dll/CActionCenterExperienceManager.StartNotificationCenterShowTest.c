/*
 * XREFs of ?StartNotificationCenterShowTest@CActionCenterExperienceManager@@AEAAXW4InvokeMethod@NotificationCenterUITelemetry@@W4InputType@3@@Z
 * Callers:
 *     ?HotKeyInvoked@CActionCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?StartSwipe@CActionCenterExperienceManager@@UEAAJIUtagPOINT@@@Z
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NotificationCenterShowTest@@@details@tip@@@std@@XZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 */

_OWORD *__fastcall CActionCenterExperienceManager::StartNotificationCenterShowTest(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int128 v17; // [rsp+20h] [rbp-10h] BYREF

  v3 = (__int64 *)(a1 + 784);
  if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)(a1 + 784)) )
  {
    v14 = tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data(v3);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v17,
      v14);
    v15 = v17;
    tip::details::test_common_data<1>::begin_update(v17 + 8);
    v16 = v15 + 193;
    if ( !v15 )
    {
      v16 = 17LL;
    }
    *(_BYTE *)v16 = 1;
    if ( v15 )
    {
      tip::details::test_common_data<1>::end_update(v15 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v17);
    }
    if ( *((_QWORD *)&v17 + 1) )
    {
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v17 + 1));
    }
    tip::tip_test<_tip_NotificationCenterShowTest>::complete(v3);
  }
  std::shared_ptr<PeoplePaneViewInfo>::reset(v3);
  v6 = tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data(v3);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v17,
    v6);
  v7 = v17;
  tip::details::test_common_data<1>::begin_update(v17 + 8);
  v8 = v7 + 184;
  if ( !v7 )
  {
    v8 = 8LL;
  }
  *(_DWORD *)v8 = a3;
  if ( v7 )
  {
    tip::details::test_common_data<1>::end_update(v7 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset(&v17);
  }
  if ( *((_QWORD *)&v17 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v17 + 1));
  }
  v9 = tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data(v3);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v17,
    v9);
  v10 = v17;
  tip::details::test_common_data<1>::begin_update(v17 + 8);
  v11 = v10 + 188;
  if ( !v10 )
  {
    v11 = 12LL;
  }
  *(_DWORD *)v11 = a2;
  if ( v10 )
  {
    tip::details::test_common_data<1>::end_update(v10 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset(&v17);
  }
  if ( *((_QWORD *)&v17 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v17 + 1));
  }
  if ( *v3 && tip::details::test_common_data<1>::has_ever_started(*v3 + 8) )
  {
    std::shared_ptr<PeoplePaneViewInfo>::reset(v3);
  }
  v12 = tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data(v3);
  return tip::details::test_common_data<1>::start(*v12 + 8LL, &v17);
}
