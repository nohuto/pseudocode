/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1800AE6C0
 * Callers:
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x1800AD770 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1800AD9E0 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x1800AE460 (-OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1801CB74C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x1804FF550 (-BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x1804FF5D0 (-ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x1804FF770 (-EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z.c)
 * Callees:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x18009FA00 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1CBC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPackageInstallStateStore::_WriteInstallationState(
        __int64 a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        DWORD a4,
        int a5,
        int a6,
        char a7,
        int a8)
{
  char v11; // si
  char v12; // r14
  signed int v13; // edi
  LSTATUS v14; // eax
  LSTATUS v15; // eax
  int ValueW; // eax
  HKEY v17; // rbx
  HKEY v18; // rcx
  bool v19; // sf
  LSTATUS v20; // eax
  bool v21; // sf
  DWORD v22; // eax
  HKEY v23; // rbx
  HKEY v24; // rcx
  bool v25; // sf
  LSTATUS v26; // eax
  bool v27; // sf
  HKEY v28; // rbx
  HKEY v29; // rcx
  HKEY v30; // rcx
  HANDLE v31; // rcx
  LSTATUS v33; // eax
  unsigned int v34; // ebx
  wchar_t *v35; // r14
  HRSRC Resource; // rax
  HGLOBAL v37; // rax
  _WORD *v38; // rcx
  unsigned int v39; // ebx
  __int64 v40; // rdx
  __int64 v41; // rbx
  unsigned __int64 v42; // rdx
  const WCHAR *v43; // r15
  const WCHAR *v44; // rcx
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // r13
  unsigned __int64 v47; // rsi
  wchar_t *v48; // rax
  int v49; // r8d
  unsigned __int64 v50; // rdx
  signed __int64 v51; // r15
  wchar_t v52; // cx
  int v53; // edx
  const wchar_t *v54; // r8
  __int64 v55; // rax
  __int64 v56; // rcx
  bool v57; // zf
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v59; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  int pvData; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *v64; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v65; // [rsp+88h] [rbp-78h]
  unsigned __int64 v66; // [rsp+90h] [rbp-70h]
  void **v67; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v68; // [rsp+A8h] [rbp-58h]
  HANDLE hMutex; // [rsp+2B0h] [rbp+1B0h]
  char v70; // [rsp+2B8h] [rbp+1B8h]
  char v71[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  const WCHAR *v72; // [rsp+2D0h] [rbp+1D0h]
  int v73; // [rsp+2D8h] [rbp+1D8h]
  int v74; // [rsp+2DCh] [rbp+1DCh]
  const wchar_t *v75; // [rsp+2E0h] [rbp+1E0h]
  int v76; // [rsp+2E8h] [rbp+1E8h]
  int v77; // [rsp+2ECh] [rbp+1ECh]
  HKEY *p_hKey; // [rsp+2F0h] [rbp+1F0h]
  __int64 v79; // [rsp+2F8h] [rbp+1F8h]

  v11 = 0;
  v12 = 0;
  hMutex = 0LL;
  v70 = 0;
  v68 = 0;
  v67 = &CPerUserGlobalMutex::`vftable';
  v13 = CPerUserGlobalMutex::InitializeAndLock(
          (CPerUserGlobalMutex *)&v67,
          L"PkgInstallationStateStore",
          a2,
          0xFFFFFFFF);
  if ( v13 < 0 )
    goto LABEL_65;
  phkResult = 0LL;
  if ( a2 )
  {
    v14 = RegOpenKeyExW(HKEY_USERS, a2, 0, 0x20019u, &phkResult);
    v13 = v14;
    if ( v14 <= 0 )
      goto LABEL_4;
  }
  else
  {
    v14 = RegOpenCurrentUser(0x20019u, &phkResult);
    v13 = v14;
    if ( v14 <= 0 )
      goto LABEL_4;
  }
  v13 = (unsigned __int16)v14 | 0x80070000;
LABEL_4:
  if ( v13 < 0 )
    goto LABEL_53;
  hkey = 0LL;
  v15 = RegCreateKeyExW(
          phkResult,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
          0,
          0LL,
          0,
          0x2001Fu,
          0LL,
          &hkey,
          0LL);
  v13 = v15;
  if ( v15 > 0 )
    v13 = (unsigned __int16)v15 | 0x80070000;
  if ( v13 < 0 )
    goto LABEL_51;
  pcbData = 4;
  ValueW = RegGetValueW(hkey, a3, L"InstallState", 0x10u, 0LL, &pvData, &pcbData);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  if ( !a4 )
  {
    if ( ValueW < 0 )
    {
LABEL_38:
      if ( a5 >= 0 || (v13 = SHRegSetDWORD(hkey, a3, L"ErrorDetail", a5), v13 >= 0) )
      {
        v13 = 1;
        if ( v11 || v12 )
        {
          LODWORD(hKey) = 4;
          v26 = RegGetValueW(
                  phkResult,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  L"PackageListVersion",
                  0x10u,
                  0LL,
                  &pcbData,
                  (LPDWORD)&hKey);
          v27 = v26 < 0;
          if ( v26 > 0 )
            v27 = 1;
          if ( !v27 && pcbData != -1 )
            v13 = pcbData + 1;
          pcbData = v13;
          LODWORD(hKey) = v13;
          v28 = phkResult;
          v13 = RegCreateKeyExW(
                  phkResult,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  0,
                  0LL,
                  0,
                  2u,
                  0LL,
                  &v59,
                  0LL);
          if ( !v13 )
          {
            v13 = RegSetValueExW(v59, L"PackageListVersion", 0, 4u, (const BYTE *)&hKey, 4u);
            if ( v59 != v28 )
              RegCloseKey(v59);
          }
          if ( v13 > 0 )
            v13 = (unsigned __int16)v13 | 0x80070000;
        }
      }
      goto LABEL_51;
    }
    v11 = 1;
    v33 = SHDeleteKeyW(hkey, a3);
    v13 = v33;
    if ( v33 <= 0 )
      goto LABEL_64;
    v13 = (unsigned __int16)v33;
    goto LABEL_120;
  }
  if ( ValueW < 0 || a4 != pvData && (!a7 || pvData == 1) )
  {
    v11 = 1;
    pcbData = a4;
    v17 = hkey;
    if ( a3 && *a3 )
    {
      v13 = RegCreateKeyExW(hkey, a3, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      if ( v13 )
        goto LABEL_20;
      v18 = hKey;
    }
    else
    {
      v18 = hkey;
      hKey = hkey;
    }
    v13 = RegSetValueExW(v18, L"InstallState", 0, 4u, (const BYTE *)&pcbData, 4u);
    if ( hKey != v17 )
      RegCloseKey(hKey);
LABEL_20:
    v19 = v13 < 0;
    if ( v13 > 0 )
    {
      v13 = (unsigned __int16)v13 | 0x80070000;
      v19 = v13 < 0;
    }
    if ( v19 )
      goto LABEL_51;
  }
  LODWORD(hKey) = 4;
  v20 = RegGetValueW(hkey, L"InstallProgress", a3, 0x10u, 0LL, &pcbData, (LPDWORD)&hKey);
  v21 = v20 < 0;
  if ( v20 > 0 )
    v21 = 1;
  if ( v21 )
  {
    v22 = 0;
    pcbData = 0;
  }
  else
  {
    v22 = pcbData;
  }
  if ( a6 == v22 || a4 == 2 || pvData == 2 )
    goto LABEL_64;
  v12 = 1;
  LODWORD(hKey) = a6;
  v23 = hkey;
  if ( !a3 || !*a3 )
  {
    v24 = hkey;
    v59 = hkey;
LABEL_34:
    v13 = RegSetValueExW(v24, L"InstallProgress", 0, 4u, (const BYTE *)&hKey, 4u);
    if ( v59 != v23 )
      RegCloseKey(v59);
    goto LABEL_36;
  }
  v13 = RegCreateKeyExW(hkey, a3, 0, 0LL, 0, 2u, 0LL, &v59, 0LL);
  if ( !v13 )
  {
    v24 = v59;
    goto LABEL_34;
  }
LABEL_36:
  v25 = v13 < 0;
  if ( v13 <= 0 )
    goto LABEL_37;
  v13 = (unsigned __int16)v13;
LABEL_120:
  v13 |= 0x80070000;
LABEL_64:
  v25 = v13 < 0;
LABEL_37:
  if ( !v25 )
    goto LABEL_38;
LABEL_51:
  v29 = hkey;
  hkey = 0LL;
  if ( v29 )
    RegCloseKey(v29);
LABEL_53:
  v30 = phkResult;
  phkResult = 0LL;
  if ( v30 )
    RegCloseKey(v30);
  if ( v13 < 0 || v11 )
  {
LABEL_65:
    v34 = 51248;
    if ( a4 )
    {
      if ( a4 == 3 )
      {
        v34 = 51252;
      }
      else
      {
        switch ( a4 )
        {
          case 1u:
            v34 = 51250;
            break;
          case 2u:
            v34 = 51251;
            break;
          case 4u:
            v34 = 51253;
            break;
          case 5u:
            v34 = 51254;
            break;
          case 6u:
            v34 = 51255;
            break;
          case 7u:
            v34 = 51260;
            break;
          case 8u:
            v34 = 51261;
            break;
          default:
            break;
        }
      }
    }
    else if ( a8 == 1 )
    {
      v34 = 51256;
    }
    else
    {
      v34 = 51249;
      if ( a8 == 2 )
        v34 = 51257;
    }
    v35 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    Resource = FindResourceExW((HMODULE)&_ImageBase, (LPCWSTR)6, (LPCWSTR)(((unsigned __int64)v34 >> 4) + 1), 0);
    if ( !Resource )
      goto LABEL_104;
    v37 = LoadResource((HMODULE)&_ImageBase, Resource);
    if ( !v37 )
      goto LABEL_104;
    v38 = LockResource(v37);
    if ( !v38 )
      goto LABEL_104;
    v39 = v34 & 0xF;
    if ( v39 )
    {
      v40 = v39;
      do
      {
        v38 += (unsigned __int16)*v38 + 1;
        --v40;
      }
      while ( v40 );
    }
    v41 = -1LL;
    v42 = (unsigned __int16)*v38;
    if ( *v38 )
    {
      v43 = v38 + 1;
      v44 = v43;
      if ( !v43 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v64);
        v35 = v64;
LABEL_93:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
        {
          LODWORD(hKey) = v13;
          v53 = 10;
          v54 = L"NULL";
          if ( a3 )
          {
            v55 = -1LL;
            do
              ++v55;
            while ( a3[v55] );
            v56 = (unsigned int)(2 * v55 + 2);
          }
          else
          {
            v56 = 10LL;
            a3 = L"NULL";
          }
          v72 = a3;
          v73 = v56;
          v74 = 0;
          v57 = v35 == 0LL;
          if ( v35 )
          {
            do
              ++v41;
            while ( v35[v41] );
            v53 = 2 * v41 + 2;
            v57 = v35 == 0LL;
          }
          if ( !v57 )
            v54 = v35;
          v75 = v54;
          v76 = v53;
          v77 = 0;
          p_hKey = &hKey;
          v79 = 4LL;
          McGenEventWrite_EtwEventWriteTransfer(v56, &TileManagement_PackageInfo_InstallStateChange, v54, 4LL, v71);
        }
LABEL_104:
        if ( v35 )
          CoTaskMemFree(v35);
        goto LABEL_57;
      }
    }
    else
    {
      v44 = &pszStart;
      v43 = &pszStart;
    }
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    if ( v42 >= v45 )
    {
      v46 = -1LL;
      do
        ++v46;
      while ( v44[v46] );
    }
    else
    {
      v46 = v42;
    }
    v47 = v42 + 1;
    if ( v42 + 1 >= v42 && is_mul_ok(v47, 2uLL) )
    {
      v48 = (wchar_t *)CoTaskMemAlloc(2 * v47);
      if ( v48 )
      {
        v66 = v47;
        v35 = v48;
        v64 = v48;
        *v48 = 0;
        v49 = 0;
        if ( v46 <= 0x7FFFFFFE )
        {
          v50 = v46 - v47;
          v51 = (char *)v43 - (char *)v48;
          while ( v50 + v47 )
          {
            v52 = *(wchar_t *)((char *)v48 + v51);
            if ( !v52 )
            {
              if ( v47 )
                break;
LABEL_135:
              --v48;
              break;
            }
            *v48++ = v52;
            if ( !--v47 )
              goto LABEL_135;
          }
        }
        *v48 = 0;
        v65 = v46;
      }
      else
      {
        v49 = -2147024882;
      }
    }
    else
    {
      v49 = -2147024362;
    }
    if ( v49 < 0 )
      goto LABEL_104;
    goto LABEL_93;
  }
LABEL_57:
  v31 = hMutex;
  if ( hMutex )
  {
    if ( v70 )
    {
      ReleaseMutex(hMutex);
      v70 = 0;
      v31 = hMutex;
    }
    CloseHandle(v31);
  }
  return (unsigned int)v13;
}
