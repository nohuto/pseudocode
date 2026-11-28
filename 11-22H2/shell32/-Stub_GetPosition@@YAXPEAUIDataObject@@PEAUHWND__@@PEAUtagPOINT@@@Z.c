/*
 * XREFs of ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18026F544
 * Callers:
 *     Printers_RegisterWindowW @ 0x18026FCB0 (Printers_RegisterWindowW.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802BB170 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHOpenPropSheetW @ 0x18039A8E0 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x18039AC00 (_FormatThreadProc.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18040EB60 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040F910 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180576490 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18005E018 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800A6718 (-_InitClipboardFormats@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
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
