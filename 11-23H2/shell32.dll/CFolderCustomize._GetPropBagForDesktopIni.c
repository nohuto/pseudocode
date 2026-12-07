/*
 * XREFs of ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsPathOwnedByCurrentUser
 *     SHGetPathFromIDListEx
 */

__int64 __fastcall CFolderCustomize::_GetPropBagForDesktopIni(LPCITEMIDLIST *this, struct IPropertyBag **a2)
{
  int DesktopIni; // ebx
  LPCSTR pszName; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( SHGetPathFromIDListEx(this[3], pszPath, 0x104u, 2) )
  {
    if ( (unsigned int)IsPathOwnedByCurrentUser(pszPath) )
    {
      DesktopIni = CFolderCustomize::_GetDesktopIni((CFolderCustomize *)this, (struct ICachedPrivateProfile **)&pszName);
      if ( DesktopIni >= 0 )
      {
        DesktopIni = SHCreatePropertyBagOnCachedProfileSection(pszName);
        (*(void (__fastcall **)(LPCSTR))(*(_QWORD *)pszName + 16LL))(pszName);
      }
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)DesktopIni;
}
