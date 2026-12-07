/*
 * XREFs of SHGetSetFolderCustomSettings
 * Callers:
 *     ?CreateFolderDesktopIni@@YAHPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetCachedPrivateProfile
 *     SHGetSetCLSID
 *     SHGetSetFlags
 *     SHGetSetFolderSetting
 *     SHGetSetFolderSettingPath
 *     SHGetSetIconFileIndex
 */

HRESULT __stdcall SHGetSetFolderCustomSettings(LPSHFOLDERCUSTOMSETTINGS pfcs, PCWSTR pszPath, DWORD dwReadWrite)
{
  HRESULT v6; // esi
  __int64 v7; // r8
  int v8; // eax
  int v9; // ebx
  __int64 v10; // r8
  int v11; // eax
  DWORD v12; // ebp
  size_t v14; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF

  v6 = SHGetCachedPrivateProfile((__int64)pszPath, (__int64)pszPath, &v15);
  if ( v6 >= 0 )
  {
    v8 = 1;
    v9 = 4;
    if ( (pfcs->dwMask & 4) != 0 )
    {
      LODWORD(v14) = pfcs->cchInfoTip;
      v8 = SHGetSetFolderSetting(v15, dwReadWrite, v7, (__int64)L"InfoTip", 1u, pfcs->pszInfoTip, v14);
    }
    if ( v8 )
    {
      v9 = 0;
    }
    if ( !(unsigned int)SHGetSetCLSID((__int64)pfcs, v15, dwReadWrite) )
    {
      v9 |= 8u;
    }
    if ( !(unsigned int)SHGetSetFlags((__int64)pfcs, v15, dwReadWrite) )
    {
      v9 |= 0x40u;
    }
    if ( !(unsigned int)SHGetSetIconFileIndex((__int64)pfcs, v15, dwReadWrite) )
    {
      v9 |= 0x10u;
    }
    v11 = 1;
    if ( (pfcs->dwMask & 0x20) != 0 )
    {
      v11 = SHGetSetFolderSettingPath(v15, dwReadWrite, v10, (__int64)L"Logo", 1u, pfcs->pszLogo, pfcs->cchLogo);
    }
    v12 = v9 | 0x20;
    if ( v11 )
    {
      v12 = v9;
    }
    if ( (dwReadWrite & 2) != 0 )
    {
      PathMakeSystemFolderW(pszPath);
    }
    if ( (dwReadWrite & 1) != 0 )
    {
      if ( pfcs->dwMask && !v12 )
      {
        v6 = -2147467259;
      }
      pfcs->dwMask = v12;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v6;
}
