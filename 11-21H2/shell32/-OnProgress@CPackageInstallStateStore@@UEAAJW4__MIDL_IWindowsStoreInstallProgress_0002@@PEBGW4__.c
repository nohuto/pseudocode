/*
 * XREFs of ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x18003EB20
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180017E90 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18003ED80 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x18003F5BC (-_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
int __fastcall CPackageInstallStateStore::OnProgress(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  CPackageInstallStateStore *v8; // rcx
  LSTATUS v9; // eax
  bool v10; // sf
  HKEY v11; // rcx
  HKEY v12; // rcx
  UINT32 v13; // r14d
  HANDLE v14; // rcx
  int result; // eax
  __int64 v16; // rcx
  bool v17; // sf
  int pcbData; // [rsp+30h] [rbp-D0h]
  UINT32 packageNameLength; // [rsp+40h] [rbp-C0h] BYREF
  DWORD packagePublisherIdLength; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  void **v23; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v24; // [rsp+68h] [rbp-98h]
  HANDLE hMutex; // [rsp+270h] [rbp+170h]
  char v26; // [rsp+278h] [rbp+178h]
  WCHAR packagePublisherId[56]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR packageName[56]; // [rsp+2F0h] [rbp+1F0h] BYREF

  if ( !a6 )
    return 1;
  packageNameLength = 0;
  hMutex = 0LL;
  v26 = 0;
  v24 = 0;
  v23 = &CPerUserGlobalMutex::`vftable';
  if ( (int)CPerUserGlobalMutex::InitializeAndLock(
              (CPerUserGlobalMutex *)&v23,
              L"PkgInstallationStateStore",
              0LL,
              0xFFFFFFFF) >= 0 )
  {
    hKey = 0LL;
    if ( CPackageInstallStateStore::_OpenUserKey(v8, 0LL, &hKey) >= 0 )
    {
      hkey = 0LL;
      v9 = RegOpenKeyExW(
             hKey,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
             0,
             0x20019u,
             &hkey);
      v10 = v9 < 0;
      if ( v9 > 0 )
        v10 = 1;
      if ( !v10 )
      {
        packagePublisherIdLength = 4;
        RegGetValueW(hkey, a3, L"InstallState", 0x10u, 0LL, &packageNameLength, &packagePublisherIdLength);
      }
      v11 = hkey;
      hkey = 0LL;
      if ( v11 )
        RegCloseKey(v11);
    }
    v12 = hKey;
    hKey = 0LL;
    if ( v12 )
      RegCloseKey(v12);
  }
  v13 = packageNameLength;
  v14 = hMutex;
  if ( hMutex )
  {
    if ( v26 )
    {
      ReleaseMutex(hMutex);
      v26 = 0;
      v14 = hMutex;
    }
    CloseHandle(v14);
  }
  if ( ((v13 - 1) & 0xFFFFFFFD) != 0 || (unsigned int)(a2 - 5) > 1 && a2 )
    return 1;
  packageNameLength = 51;
  packagePublisherIdLength = 51;
  result = PackageNameAndPublisherIdFromFamilyName(
             a3,
             &packageNameLength,
             packageName,
             &packagePublisherIdLength,
             packagePublisherId);
  v17 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v17 = result < 0;
  }
  if ( !v17 )
  {
    LOBYTE(pcbData) = 1;
    return CPackageInstallStateStore::_WriteInstallationState(v16, 0LL, a3, 3LL, 0, a6, pcbData, 0);
  }
  return result;
}
