/*
 * XREFs of ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x18011E18C
 * Callers:
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x180035238 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801CA060 (-s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803FDE04 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1805325C0 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180536BA0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18058D390 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *this,
        HWND a2)
{
  if ( !*(_BYTE *)this )
  {
    *(_BYTE *)this = 1;
    EnableTextScalingForCurrentProcess();
  }
  EnableTextScalingForWindow(a2);
}
