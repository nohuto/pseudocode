/*
 * XREFs of ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z
 * Callers:
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callees:
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

__int64 __fastcall SHPropertiesForUnk(__int64 a1, IUnknown *punk, const unsigned __int16 *a3, struct tagPOINT a4)
{
  int v7; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  v7 = SHGetIDListFromObject(punk, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = _PropertiesForPidl(a1, ppidl, a3, a4);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v7;
}
