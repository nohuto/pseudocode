/*
 * XREFs of ?__fail_if_complete_not_called@?$test_data_base@U_tip_GuidedSnapAssistTest_id@@@tip2@@IEBA_NXZ
 * Callers:
 *     ?evaluate@_tip_AltTabShowTest@SwitcherTip@@QEAAXXZ
 *     ?evaluate@_tip_AppPrelaunch@@QEAAXXZ
 *     ?evaluate@_tip_ColumnSmartFillTest@@QEAAXXZ
 *     ?evaluate@_tip_GuidedSnapAssistTest@@QEAAXXZ
 *     ?evaluate@_tip_SmartFillTest@@QEAAXXZ
 *     ?evaluate@_tip_SnapFlyoutShowTest@@QEAAXXZ
 *     ?evaluate@_tip_StartMenuAutomaticInvokeDuringLogonTest@@QEAAXXZ
 *     ?evaluate@_tip_StartMenuInvokeTest@@QEAAXXZ
 *     ?evaluate@_tip_TabTearOutEventTest@@QEAAXXZ
 *     ?evaluate@_tip_ToggleDashboardUsingSwipe@@QEAAXXZ
 *     ?evaluate@_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@QEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall tip2::test_data_base<_tip_GuidedSnapAssistTest_id>::__fail_if_complete_not_called(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( (*(_DWORD *)(v1 + 56) & 0x200) != 0 )
  {
    return 0;
  }
  if ( !*(_BYTE *)(v1 + 152) )
  {
    *(_QWORD *)(v1 + 160) = 0LL;
    *(_WORD *)(v1 + 154) = 16385;
    *(_BYTE *)(v1 + 152) = 3;
  }
  return 1;
}
