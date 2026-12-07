/*
 * XREFs of ?RunMigrationTasks@CLauncherTipContextMenu@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunMigrationTasksAsyncHelper@CLauncherTipContextMenu@@AEAA?AUfire_and_forget@winrt@@XZ
 */

__int64 __fastcall CLauncherTipContextMenu::RunMigrationTasks(
        CLauncherTipContextMenu *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  CLauncherTipContextMenu::RunMigrationTasksAsyncHelper((__int64)this - 104, &v6);
  return 0LL;
}
