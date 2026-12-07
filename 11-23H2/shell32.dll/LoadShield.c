/*
 * XREFs of ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     CreateBitmapFromIcon
 *     LoadIconWithScaleDown
 */

__int64 __fastcall LoadShield(HBITMAP *a1)
{
  LONG cx; // ebx
  int v3; // ebx
  __int64 v4; // r8
  struct tagSIZE v6; // [rsp+40h] [rbp+8h] BYREF
  HICON hIcon; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v6.cx = GetSystemMetrics(49);
  cx = v6.cx;
  v6.cy = GetSystemMetrics(50);
  v3 = LoadIconWithScaleDown(0LL, (PCWSTR)0x4E, cx, v6.cy, &hIcon);
  if ( v3 >= 0 )
  {
    v3 = CreateBitmapFromIcon(hIcon, 0, v4, &v6, a1);
    DestroyIcon(hIcon);
  }
  return (unsigned int)v3;
}
