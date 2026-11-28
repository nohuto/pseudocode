/*
 * XREFs of ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x180329D68
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x1803292F8 (-_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180057AF0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IsPathOwnedByCurrentUser @ 0x1802A3F3C (IsPathOwnedByCurrentUser.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180329D00 (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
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
