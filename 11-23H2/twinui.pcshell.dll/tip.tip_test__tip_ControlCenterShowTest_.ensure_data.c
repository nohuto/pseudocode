/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_ControlCenterShowTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ControlCenterShowTest@@@details@tip@@@std@@XZ
 * Callers:
 *     ?CompleteHide@CControlCenterExperienceManager@@AEAAJXZ
 *     ?HotKeyInvoked@CControlCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?StartControlCenterShowTest@CControlCenterExperienceManager@@AEAAXW4InvokeMethod@ControlCenterUITelemetry@@W4InputType@3@@Z
 *     ?watch_errors@?$tip_test@U_tip_ControlCenterShowTest@@@tip@@QEAA?AV?$test_watcher@U_tip_ControlCenterShowTest@@@2@XZ
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ControlCenterShowTest@@@details@tip@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall tip::tip_test<_tip_ControlCenterShowTest>::ensure_data(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  std::_Ref_count_base *v4; // rcx

  if ( !*a1 )
  {
    v2 = operator new(224LL);
    v3 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ControlCenterShowTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ControlCenterShowTest>>((__int64)v2);
    *a1 = v3 + 16;
    v4 = (std::_Ref_count_base *)a1[1];
    a1[1] = v3;
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
  }
  return a1;
}
