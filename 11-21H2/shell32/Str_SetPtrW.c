/*
 * XREFs of Str_SetPtrW @ 0x18005A258
 * Callers:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18000E454 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18001AC6C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18001B110 (--1CProgressDialog@@EEAA@XZ.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18001B2AC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x180020F3C (--1CMenuBand@@EEAA@XZ.c)
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z @ 0x180026FE0 (-SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z.c)
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x18002EC80 (-SetTitle@CProgressDialog@@UEAAJPEBG@Z.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x180031074 (--1CMenuToolbarBase@@UEAA@XZ.c)
 *     ?SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x18003DE40 (-SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ??1CWordWheel@@MEAA@XZ @ 0x18005A150 (--1CWordWheel@@MEAA@XZ.c)
 *     ?SetTheme@CMenuBand@@UEAAJPEBG@Z @ 0x18005A1A0 (-SetTheme@CMenuBand@@UEAAJPEBG@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x18005A1FC (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18009E2FC (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FCBE0 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x180103E0C (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180105F10 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180106490 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     ?SetDirectory@CExecuteCommandBase@@UEAAJPEBG@Z @ 0x1801F1A40 (-SetDirectory@CExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ?SetParameters@CExecuteCommandBase@@UEAAJPEBG@Z @ 0x1801F1A80 (-SetParameters@CExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ?SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z @ 0x180231A20 (-SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z.c)
 *     ??1CInfoTip@@AEAA@XZ @ 0x18029019C (--1CInfoTip@@AEAA@XZ.c)
 *     ?SetPrefixText@CInfoTip@@UEAAJPEBG@Z @ 0x180290E00 (-SetPrefixText@CInfoTip@@UEAAJPEBG@Z.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x1803AA990 (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1803AAE20 (-GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1803AB730 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1803ABE04 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1803AC5F4 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AC738 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD730 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1803AD9C4 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ADE38 (-_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1803ADFF8 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z @ 0x1803AE398 (-_SetUrl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ??1CMergedFldrItem@@QEAA@XZ @ 0x1803D3984 (--1CMergedFldrItem@@QEAA@XZ.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x1803D5A40 (-Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAV1@@Z @ 0x1803D5AFC (-Init@CMergedFldrItem@@QEAAHPEAV1@@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x180406314 (--1CUserNotification@@AEAA@XZ.c)
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z @ 0x180406470 (-SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z.c)
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z @ 0x180406500 (-SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z.c)
 *     ??1CRegTreeOptions@@MEAA@XZ @ 0x1804112F0 (--1CRegTreeOptions@@MEAA@XZ.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180412F40 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x18043FD40 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x180440A80 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z @ 0x180449110 (-SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x18044BBA0 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 *     ?SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x18046A2E0 (-SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x18048A7C0 (-OnDestroy@CControlPanelLink@@UEAAXXZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18048AE4C (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18048C0A4 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A6FF0 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A716C (-_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x1804BCD44 (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x1804BCFD8 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x180567BE4 (--1CBackPropSheetPage@@UEAA@XZ.c)
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x180568180 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x180569A48 (-_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18056A374 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z @ 0x1805B20C0 (-FindPrinter@CShellDispatch@@UEAAJPEAG00@Z.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x1805B2F9C (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x1805B5158 (--1CFolderItems@@MEAA@XZ.c)
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z @ 0x1805B5350 (-Filter@CFolderItems@@UEAAJJPEAG@Z.c)
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x1805C3878 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

BOOL __stdcall Str_SetPtrW(LPWSTR *ppsz, LPCWSTR psz)
{
  _WORD *v4; // rbx
  void *v5; // rbx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  HANDLE ProcessHeap; // rcx
  __int64 v10; // rdx
  _WORD *v11; // rcx
  char *v12; // rsi
  __int16 v13; // ax
  _WORD *v14; // rax
  HANDLE v15; // rax
  __int64 v16; // rcx

  v4 = 0LL;
  if ( psz )
  {
    v7 = lstrlenW(psz) + 1;
    v8 = v7;
    ProcessHeap = GetProcessHeap();
    if ( !is_mul_ok(2uLL, v7) )
      return 0;
    v4 = HeapAlloc(ProcessHeap, (2 * (unsigned __int128)v7) >> 64, 2LL * v7);
    if ( !v4 )
      return 0;
    if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
    {
      if ( v8 )
        *v4 = 0;
    }
    else
    {
      v10 = 2147483646 - v8;
      v11 = v4;
      v12 = (char *)((char *)psz - (char *)v4);
      do
      {
        if ( !(v10 + v8) )
          break;
        v13 = *(_WORD *)((char *)v11 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v11++ = v13;
        --v8;
      }
      while ( v8 );
      v14 = v11 - 1;
      if ( v8 )
        v14 = v11;
      *v14 = 0;
    }
  }
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)ppsz, (__int64)v4);
  if ( v5 )
  {
    v15 = GetProcessHeap();
    if ( !HeapFree(v15, 0, v5) )
      ResultFromKnownLastError(v16);
  }
  return 1;
}
