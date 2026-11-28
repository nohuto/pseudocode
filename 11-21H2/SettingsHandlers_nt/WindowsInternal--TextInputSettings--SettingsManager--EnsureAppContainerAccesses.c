/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x18021AD0C
 * Callers:
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18021A9F4 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x18021AB30 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAccess.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses(HANDLE handle)
{
  const char *v2; // r9
  unsigned int LastError; // ebx
  HLOCAL v5; // rbx
  const char *v6; // r9
  unsigned int v7; // edi
  DWORD SecurityInfo; // eax
  ULONG v9; // r8d
  PSID v10; // rcx
  int v11; // eax
  ULONG v12; // r8d
  ACL *v13; // rdx
  int v14; // eax
  ACL *v15; // rax
  DWORD v16; // eax
  PSECURITY_DESCRIPTOR hMem; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL v18; // [rsp+48h] [rbp-18h]
  PACL OldAcl; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  DWORD cbSid; // [rsp+88h] [rbp+28h] BYREF
  PSID Sid; // [rsp+90h] [rbp+30h] BYREF
  HLOCAL v23; // [rsp+98h] [rbp+38h]

  Sid = 0LL;
  if ( !ConvertStringSidToSidW(
          L"S-1-15-3-1024-1065365936-1281604716-3511738428-1654721687-432734479-3232135806-4053264122-3456934681",
          &Sid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1E3,
                  (int)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
                  v2);
    if ( Sid )
      FreeSid(Sid);
    return LastError;
  }
  cbSid = 68;
  v5 = LocalAlloc(0, 0x44uLL);
  if ( !CreateWellKnownSid(WinBuiltinAnyPackageSid, 0LL, v5, &cbSid) )
  {
    v7 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x1E8,
           (int)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
           v6);
    if ( v5 )
      LocalFree(v5);
    if ( Sid )
      FreeSid(Sid);
    return v7;
  }
  OldAcl = 0LL;
  hMem = 0LL;
  SecurityInfo = GetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &OldAcl, 0LL, &hMem);
  if ( SecurityInfo )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           492LL,
           (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
           (const char *)SecurityInfo);
    if ( hMem )
      LocalFree(hMem);
    if ( v5 )
      LocalFree(v5);
    v10 = Sid;
    if ( !Sid )
      return v7;
    goto LABEL_54;
  }
  v23 = 0LL;
  v11 = WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess((WCHAR *)Sid, OldAcl, v9);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v11);
    if ( v23 )
      LocalFree(v23);
    if ( hMem )
      LocalFree(hMem);
    if ( v5 )
      LocalFree(v5);
    v10 = Sid;
    if ( !Sid )
      return v7;
    goto LABEL_54;
  }
  v18 = 0LL;
  v13 = OldAcl;
  if ( v23 )
    v13 = (ACL *)v23;
  v14 = WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess((WCHAR *)v5, v13, v12);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F2,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v14);
    if ( v18 )
      LocalFree(v18);
    if ( v23 )
      LocalFree(v23);
    if ( hMem )
      LocalFree(hMem);
    if ( v5 )
      LocalFree(v5);
    v10 = Sid;
    if ( !Sid )
      return v7;
    goto LABEL_54;
  }
  v15 = (ACL *)v23;
  if ( v23 || v18 )
  {
    if ( v18 )
      v15 = (ACL *)v18;
    v16 = SetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v15, 0LL);
    if ( v16 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             502LL,
             (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
             (const char *)v16);
      if ( v18 )
        LocalFree(v18);
      if ( v23 )
        LocalFree(v23);
      if ( hMem )
        LocalFree(hMem);
      if ( v5 )
        LocalFree(v5);
      v10 = Sid;
      if ( !Sid )
        return v7;
LABEL_54:
      FreeSid(v10);
      return v7;
    }
    if ( v18 )
      LocalFree(v18);
    if ( v23 )
      LocalFree(v23);
  }
  if ( hMem )
    LocalFree(hMem);
  if ( v5 )
    LocalFree(v5);
  if ( Sid )
    FreeSid(Sid);
  return 0LL;
}
