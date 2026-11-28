/*
 * XREFs of ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18026F4F4
 * Callers:
 *     Printers_RegisterWindowW @ 0x18026FC60 (Printers_RegisterWindowW.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802BAFD0 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHOpenPropSheetW @ 0x18039A0C0 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x18039A3E0 (_FormatThreadProc.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18040E340 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040F0F0 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180575BB0 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18005F9E8 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     ?_InitClipboardFormats@@YAXXZ @ 0x180090AD8 (-_InitClipboardFormats@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall Stub_GetPosition(struct IDataObject *a1, HWND hWnd, struct tagPOINT *a3)
{
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  a3->y = 0x80000000;
  a3->x = 0x80000000;
  if ( a1 )
  {
    _InitClipboardFormats();
    if ( (int)DataObj_GetBlobWithIndex(a1, g_cfOFFSETS_Storage, -1, a3, 8u) >= 0 )
      return;
    a3->y = 0x80000000;
    a3->x = 0x80000000;
  }
  if ( hWnd )
  {
    if ( GetWindowRect(hWnd, &Rect) )
    {
      a3->x = Rect.left;
      a3->y = Rect.top;
    }
  }
  else
  {
    GetCursorPos(a3);
  }
}
