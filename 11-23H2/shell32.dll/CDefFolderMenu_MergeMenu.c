/*
 * XREFs of CDefFolderMenu_MergeMenu
 * Callers:
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?OnMergeMenu@CResultsFolderViewCB@@AEAAJKPEAU_QCMINFO@@@Z
 *     SHELL32_CDefFolderMenu_MergeMenu
 * Callees:
 *     ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     Shell_MergeMenus
 */

int __fastcall CDefFolderMenu_MergeMenu(HINSTANCE hInstance, int a2, int a3, __int64 a4)
{
  HMENU MenuW; // rax
  UINT v5; // edi
  HMENU v9; // rbp
  HMENU v10; // rsi
  UINT v11; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  MenuW = (HMENU)&retaddr;
  v5 = *(_DWORD *)(a4 + 12);
  if ( a2 )
  {
    MenuW = SHLoadPopupMenu(hInstance, a2);
    v9 = MenuW;
    if ( MenuW )
    {
      v5 = Shell_MergeMenus(*(HMENU *)a4, MenuW, *(_DWORD *)(a4 + 8), *(_DWORD *)(a4 + 12), *(_DWORD *)(a4 + 16), 7u);
      LODWORD(MenuW) = DestroyMenu(v9);
    }
  }
  if ( a3 )
  {
    MenuW = LoadMenuW(hInstance, (LPCWSTR)(unsigned __int16)a3);
    v10 = MenuW;
    if ( MenuW )
    {
      v11 = _SHMergePopupMenus(*(_QWORD *)a4, MenuW, *(_DWORD *)(a4 + 12), *(_DWORD *)(a4 + 16));
      if ( v5 < v11 )
      {
        v5 = v11;
      }
      LODWORD(MenuW) = DestroyMenu(v10);
    }
  }
  *(_DWORD *)(a4 + 12) = v5;
  return (int)MenuW;
}
