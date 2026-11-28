/*
 * XREFs of ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1802BDC1C
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802BB170 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18040EB60 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180576490 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z @ 0x1802BF89C (-_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z.c)
 */

__int64 __fastcall SHPropertiesForUnk(HWND a1, IUnknown *punk, const unsigned __int16 *a3, struct tagPOINT a4)
{
  HRESULT v7; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  v7 = SHGetIDListFromObject(punk, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = _PropertiesForPidl(a1, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, a3, a4);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v7;
}
