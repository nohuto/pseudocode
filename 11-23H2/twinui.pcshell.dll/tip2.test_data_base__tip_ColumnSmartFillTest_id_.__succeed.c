/*
 * XREFs of ?__succeed@?$test_data_base@U_tip_ColumnSmartFillTest_id@@@tip2@@IEBAXXZ
 * Callers:
 *     ?evaluate@_tip_AltTabShowTest@SwitcherTip@@QEAAXXZ
 *     ?evaluate@_tip_AppPrelaunch@@QEAAXXZ
 *     ?evaluate@_tip_ColumnSmartFillTest@@QEAAXXZ
 *     ?evaluate@_tip_SmartFillTest@@QEAAXXZ
 *     ?evaluate@_tip_SnapFlyoutShowTest@@QEAAXXZ
 *     ?evaluate@_tip_StartMenuAutomaticInvokeDuringLogonTest@@QEAAXXZ
 *     ?evaluate@_tip_StartMenuInvokeTest@@QEAAXXZ
 *     ?evaluate@_tip_TabTearOutEventTest@@QEAAXXZ
 *     ?evaluate@_tip_TaskGroupPinUnpinToAllVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     ?evaluate@_tip_ToggleDashboardUsingSwipe@@QEAAXXZ
 *     ?evaluate@_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@QEAAXXZ
 *     ?evaluate@_tip_WidgetsAppInstallTIP@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::test_data_base<_tip_ColumnSmartFillTest_id>::__succeed(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(result + 152) )
  {
    *(_QWORD *)(result + 160) = 0LL;
    *(_WORD *)(result + 154) = 0x8000;
    *(_BYTE *)(result + 152) = 1;
  }
  return result;
}
