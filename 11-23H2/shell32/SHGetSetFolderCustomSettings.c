/*
 * XREFs of SHGetSetFolderCustomSettings @ 0x18019D020
 * Callers:
 *     ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x1804C3E34 (-CreateFolderDesktopIni@@YAHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetSetFolderSetting @ 0x18019D196 (SHGetSetFolderSetting.c)
 *     SHGetCachedPrivateProfile @ 0x180247C40 (SHGetCachedPrivateProfile.c)
 *     SHGetSetCLSID @ 0x180247DD8 (SHGetSetCLSID.c)
 *     SHGetSetFlags @ 0x180247EE0 (SHGetSetFlags.c)
 *     SHGetSetFolderSettingPath @ 0x180247FD8 (SHGetSetFolderSettingPath.c)
 *     SHGetSetIconFileIndex @ 0x18024810C (SHGetSetIconFileIndex.c)
 */

HRESULT __stdcall SHGetSetFolderCustomSettings(LPSHFOLDERCUSTOMSETTINGS pfcs, PCWSTR pszPath, DWORD dwReadWrite)
{
  HRESULT v6; // esi
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  DWORD v10; // ebp
  size_t v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF

  v6 = SHGetCachedPrivateProfile(pszPath, pszPath, &v13);
  if ( v6 >= 0 )
  {
    v7 = 1;
    v8 = 4;
    if ( (pfcs->dwMask & 4) != 0 )
    {
      LODWORD(v12) = pfcs->cchInfoTip;
      v7 = SHGetSetFolderSetting(v13, 1, pfcs->pszInfoTip, v12);
    }
    if ( v7 )
      v8 = 0;
    if ( !(unsigned int)SHGetSetCLSID(pfcs, v13, dwReadWrite) )
      v8 |= 8u;
    if ( !(unsigned int)SHGetSetFlags(pfcs, v13, dwReadWrite) )
      v8 |= 0x40u;
    if ( !(unsigned int)SHGetSetIconFileIndex(pfcs, v13, dwReadWrite) )
      v8 |= 0x10u;
    v9 = 1;
    if ( (pfcs->dwMask & 0x20) != 0 )
      v9 = SHGetSetFolderSettingPath(v13, 1, pfcs->pszLogo, pfcs->cchLogo);
    v10 = v8 | 0x20;
    if ( v9 )
      v10 = v8;
    if ( (dwReadWrite & 2) != 0 )
      PathMakeSystemFolderW(pszPath);
    if ( (dwReadWrite & 1) != 0 )
    {
      if ( pfcs->dwMask && !v10 )
        v6 = -2147467259;
      pfcs->dwMask = v10;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v6;
}
