/*
 * XREFs of ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180285868
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109BE0 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x180145CA0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 *     SetNavPaneExpandToCurrentFolder @ 0x1802C2D40 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x1802C2D90 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x1802C2DE0 (SetNavPaneShowLibraries.c)
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x1802F9714 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x1803B1B98 (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F9160 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180402C58 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z @ 0x1804D3A90 (-DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18051DB30 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?WantAutorunUI@CMountPoint@@SAXPEBG@Z @ 0x180545440 (-WantAutorunUI@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805732FC (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180587E50 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x1805F9DF4 (-OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800DAC40 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall SHRegSetBOOL(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  __int64 result; // rax
  BOOL v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4 != 0;
  result = _RegSetKeyValueWithSDDL(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
