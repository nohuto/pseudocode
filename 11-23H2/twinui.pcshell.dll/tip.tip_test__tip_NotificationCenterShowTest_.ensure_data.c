/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NotificationCenterShowTest@@@details@tip@@@std@@XZ
 * Callers:
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?HotKeyInvoked@CActionCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?StartNotificationCenterShowTest@CActionCenterExperienceManager@@AEAAXW4InvokeMethod@NotificationCenterUITelemetry@@W4InputType@3@@Z
 *     ?StartSwipe@CActionCenterExperienceManager@@UEAAJIUtagPOINT@@@Z
 *     ?watch_errors@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@QEAA?AV?$test_watcher@U_tip_NotificationCenterShowTest@@@2@XZ
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_NotificationCenterShowTest@@@details@tip@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data(_QWORD *a1)
{
  void *v3; // rax
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rcx

  if ( !*a1 )
  {
    v3 = operator new(224LL);
    v4 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_NotificationCenterShowTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_NotificationCenterShowTest>>((__int64)v3);
    *a1 = v4 + 16;
    v5 = (std::_Ref_count_base *)a1[1];
    a1[1] = v4;
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
  }
  return a1;
}
