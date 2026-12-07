/*
 * XREFs of Str_SetPtrW
 * Callers:
 *     ??1CBackPropSheetPage@@UEAA@XZ
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CExecuteCommandBase@@MEAA@XZ
 *     ??1CFolderItems@@MEAA@XZ
 *     ??1CInfoTip@@AEAA@XZ
 *     ??1CMenuBand@@EEAA@XZ
 *     ??1CMenuToolbarBase@@UEAA@XZ
 *     ??1CMergedFldrItem@@QEAA@XZ
 *     ??1CProgressDialog@@EEAA@XZ
 *     ??1CProgressDialogUI@@UEAA@XZ
 *     ??1CRegTreeOptions@@MEAA@XZ
 *     ??1CUserNotification@@AEAA@XZ
 *     ??1CWordWheel@@MEAA@XZ
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z
 *     ?Init@CMergedFldrItem@@QEAAHPEAV1@@Z
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 *     ?Reset@CShellUrl@@QEAAJXZ
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z
 *     ?SetDirectory@CExecuteCommandBase@@UEAAJPEBG@Z
 *     ?SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z
 *     ?SetParameters@CExecuteCommandBase@@UEAAJPEBG@Z
 *     ?SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z
 *     ?SetPrefixText@CInfoTip@@UEAAJPEBG@Z
 *     ?SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z
 *     ?SetTheme@CMenuBand@@UEAAJPEBG@Z
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z
 *     ?UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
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
    {
      return 0;
    }
    v9 = (char *)HeapAlloc(ProcessHeap, (2 * (unsigned __int128)(unsigned int)v7) >> 64, 2LL * (unsigned int)v7);
    v4 = (__int64)v9;
    if ( !v9 )
    {
      return 0;
    }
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
          {
            break;
          }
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
    {
      ResultFromKnownLastError();
    }
  }
  return 1;
}
