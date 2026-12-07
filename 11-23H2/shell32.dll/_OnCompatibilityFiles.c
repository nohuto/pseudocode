/*
 * XREFs of ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z
 *     __security_check_cookie
 *     SHGetVirtualizedFolderPath
 *     SHParseDisplayName
 */

__int64 __fastcall _OnCompatibilityFiles(struct IUnknown *dwAttrb, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int PathOfFolder; // ebx
  const ITEMIDLIST *v5; // rbx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-228h] BYREF

  PathOfFolder = _GetPathOfFolder(dwAttrb, (unsigned __int16 **)&pv);
  if ( PathOfFolder >= 0 )
  {
    PathOfFolder = SHGetVirtualizedFolderPath((LPCWSTR)pv, (char *)pszName);
    if ( PathOfFolder >= 0 )
    {
      PathOfFolder = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
      if ( PathOfFolder >= 0 )
      {
        v5 = ppidl;
        GetWindowFromSite(dwAttrb, &phwnd);
        PathOfFolder = SHInvokeCommandOnPidl((const WCHAR *)phwnd, (DWORD)dwAttrb, v5);
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PathOfFolder;
}
