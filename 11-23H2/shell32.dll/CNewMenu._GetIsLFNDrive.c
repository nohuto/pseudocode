/*
 * XREFs of ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     SHGetPathFromIDListEx
 *     SHGetTargetFolderIDList
 */

void __fastcall CNewMenu::_GetIsLFNDrive(CNewMenu *this)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx
  LPCITEMIDLIST pidl[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 9);
  pszPath[0] = 0;
  if ( (int)SHGetTargetFolderIDList(v2, pidl, 0) >= 0 )
  {
    SHGetPathFromIDListEx(pidl[0], pszPath, 0x104u, 0);
    CoTaskMemFree((LPVOID)pidl[0]);
  }
  *((_DWORD *)this + 31) = 1;
}
