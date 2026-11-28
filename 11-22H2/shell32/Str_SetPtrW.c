/*
 * XREFs of Str_SetPtrW @ 0x1800C99D0
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1800361D4 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18003700C (--1CProgressDialog@@EEAA@XZ.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1800378BC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180041060 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800471D8 (--1CMenuBand@@EEAA@XZ.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x1800498C0 (--1CMenuToolbarBase@@UEAA@XZ.c)
 *     ?SetTheme@CMenuBand@@UEAAJPEBG@Z @ 0x1800499F0 (-SetTheme@CMenuBand@@UEAAJPEBG@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x180049A4C (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18004AD50 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ?UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z @ 0x180050020 (-UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z.c)
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x18005A000 (-SetTitle@CProgressDialog@@UEAAJPEBG@Z.c)
 *     ?SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x18006D1B0 (-SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ??1CWordWheel@@MEAA@XZ @ 0x1800C9988 (--1CWordWheel@@MEAA@XZ.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1801CA6C4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180252710 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ?SetDirectory@CExecuteCommandBase@@UEAAJPEBG@Z @ 0x180252D90 (-SetDirectory@CExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ?SetParameters@CExecuteCommandBase@@UEAAJPEBG@Z @ 0x180252DD0 (-SetParameters@CExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ??1CInfoTip@@AEAA@XZ @ 0x1802DEBBC (--1CInfoTip@@AEAA@XZ.c)
 *     ?SetPrefixText@CInfoTip@@UEAAJPEBG@Z @ 0x1802DF3E0 (-SetPrefixText@CInfoTip@@UEAAJPEBG@Z.c)
 *     ?SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z @ 0x1803757C0 (-SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x18042C5C4 (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x18042CA20 (-GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18042D330 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x18042DA94 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x18042E334 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042E478 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042F3FC (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18042F6B0 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18042FB2C (-_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18042FCEC (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z @ 0x1804300C0 (-_SetUrl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ??1CMergedFldrItem@@QEAA@XZ @ 0x1804540F0 (--1CMergedFldrItem@@QEAA@XZ.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x180456030 (-Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAV1@@Z @ 0x1804560EC (-Init@CMergedFldrItem@@QEAAHPEAV1@@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18048B284 (--1CUserNotification@@AEAA@XZ.c)
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z @ 0x18048B3E0 (-SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z.c)
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z @ 0x18048B470 (-SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z.c)
 *     ??1CRegTreeOptions@@MEAA@XZ @ 0x180497180 (--1CRegTreeOptions@@MEAA@XZ.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180498FA0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1804C6530 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z @ 0x1804D0F90 (-SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z.c)
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z @ 0x1804D0FF0 (-SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x1804D39C8 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 *     ?SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x1804F8D30 (-SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x180519400 (-OnDestroy@CControlPanelLink@@UEAAXXZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180519D38 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18051CC68 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051DC84 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053AA50 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053ABCC (-_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18053D25C (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18053EAAC (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x18053EC88 (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18053EFB0 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x1806186F0 (--1CBackPropSheetPage@@UEAA@XZ.c)
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x180618C90 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x18061A560 (-_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18061AE8C (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z @ 0x18065F9D0 (-FindPrinter@CShellDispatch@@UEAAJPEAG00@Z.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x180660A5C (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x180662FF0 (--1CFolderItems@@MEAA@XZ.c)
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z @ 0x1806631F0 (-Filter@CFolderItems@@UEAAJJPEAG@Z.c)
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180671428 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

BOOL __stdcall Str_SetPtrW(LPWSTR *ppsz, LPCWSTR psz)
{
  __int64 v4; // rsi
  void *v5; // rsi
  unsigned __int64 v7; // rbx
  HANDLE ProcessHeap; // rcx
  char *v9; // rax
  unsigned __int64 v10; // rdx
  signed __int64 v11; // rdi
  __int16 v12; // cx
  HANDLE v13; // rax

  v4 = 0LL;
  if ( psz )
  {
    v7 = (unsigned int)(lstrlenW(psz) + 1);
    ProcessHeap = GetProcessHeap();
    if ( !is_mul_ok(2uLL, (unsigned int)v7) )
      return 0;
    v9 = (char *)HeapAlloc(ProcessHeap, (2 * (unsigned __int128)(unsigned int)v7) >> 64, 2LL * (unsigned int)v7);
    v4 = (__int64)v9;
    if ( !v9 )
      return 0;
    if ( v7 )
    {
      if ( v7 <= 0x7FFFFFFF )
      {
        v10 = 2147483646 - v7;
        v11 = (char *)psz - v9;
        while ( v10 + v7 )
        {
          v12 = *(_WORD *)&v9[v11];
          if ( !v12 )
            break;
          *(_WORD *)v9 = v12;
          v9 += 2;
          if ( !--v7 )
          {
            v9 -= 2;
            break;
          }
        }
      }
      *(_WORD *)v9 = 0;
    }
  }
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)ppsz, v4);
  if ( v5 )
  {
    v13 = GetProcessHeap();
    if ( !HeapFree(v13, 0, v5) )
      ResultFromKnownLastError();
  }
  return 1;
}
