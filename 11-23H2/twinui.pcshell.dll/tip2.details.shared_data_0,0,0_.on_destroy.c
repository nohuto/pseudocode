/*
 * XREFs of ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 * Callers:
 *     ??1?$merged_data@U_tip_AltTabShowTest@SwitcherTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_CopilotHotkeyInvokedTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SearchSpartanMitigationTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@QEAA@XZ
 *     ??_G?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@QEAAPEAXI@Z
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<0,0,0>::on_destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 232) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
    {
      tip2::details::shared_data<0,0,0>::complete_helper(a1, 4u);
    }
  }
}
