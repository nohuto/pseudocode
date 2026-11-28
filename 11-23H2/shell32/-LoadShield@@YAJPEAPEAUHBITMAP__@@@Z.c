/*
 * XREFs of ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180018B64
 * Callers:
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x180028960 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804AE230 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1804C1B6C (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180018ACC (LoadIconWithScaleDown.c)
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall LoadShield(HBITMAP *a1)
{
  int SystemMetrics; // ebx
  HRESULT BitmapFromIcon; // ebx
  int v5; // [rsp+44h] [rbp+Ch]
  HICON hIcon; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  SystemMetrics = GetSystemMetrics(49);
  v5 = GetSystemMetrics(50);
  BitmapFromIcon = LoadIconWithScaleDown(0LL, (PCWSTR)0x4E, SystemMetrics, v5, &hIcon);
  if ( BitmapFromIcon >= 0 )
  {
    BitmapFromIcon = CreateBitmapFromIcon(hIcon, (__int64)a1);
    DestroyIcon(hIcon);
  }
  return (unsigned int)BitmapFromIcon;
}
