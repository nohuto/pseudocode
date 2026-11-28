/*
 * XREFs of ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x180029B64
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1800145E4 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180029C00 (SHGetPathFromIDListEx.c)
 *     SHGetTargetFolderIDList @ 0x180029F4C (SHGetTargetFolderIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CNewMenu::_GetIsLFNDrive(CNewMenu *this)
{
  const ITEMIDLIST *v2; // rcx
  ITEMIDLIST *pidl; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  pszPath[0] = 0;
  if ( (int)SHGetTargetFolderIDList(v2) >= 0 )
  {
    SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 0);
    CoTaskMemFree(pidl);
  }
  *((_DWORD *)this + 31) = 1;
}
