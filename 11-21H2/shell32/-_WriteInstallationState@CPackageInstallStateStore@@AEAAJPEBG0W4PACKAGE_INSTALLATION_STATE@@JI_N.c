/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18003ED80
 * Callers:
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18003E4F0 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18003E760 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x18003EB20 (-OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180171CFC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x1804704B0 (-BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x180470530 (-ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x180470780 (-EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z.c)
 * Callees:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180017E90 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
  LSTATUS v19; // eax
  bool v20; // sf
  DWORD v21; // eax
  HKEY v22; // rbx
  HKEY v23; // rcx
  bool v24; // sf
  LSTATUS v25; // eax
  bool v26; // sf
  HKEY v27; // rbx
  HKEY v28; // rcx
  HKEY v29; // rcx
  HANDLE v30; // rcx
  LSTATUS v32; // eax
  unsigned int v33; // ebx
  wchar_t *v34; // r15
  HRSRC Resource; // rax
  HGLOBAL v36; // rax
  _WORD *v37; // r14
  unsigned int v38; // ebx
  __int64 v39; // rcx
  __int64 v40; // rbx
  unsigned __int64 v41; // rcx
  const WCHAR *v42; // r14
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // rsi
  wchar_t *v46; // rax
  int v47; // r8d
  unsigned __int64 v48; // rdx
  signed __int64 v49; // r14
  wchar_t v50; // cx
  int v51; // edx
  const wchar_t *v52; // r8
  __int64 v53; // rax
  __int64 v54; // rcx
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v56; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  int pvData; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *v61; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v62; // [rsp+88h] [rbp-78h]
  unsigned __int64 v63; // [rsp+90h] [rbp-70h]
  void **v64; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v65; // [rsp+A8h] [rbp-58h]
  HANDLE hMutex; // [rsp+2B0h] [rbp+1B0h]
  char v67; // [rsp+2B8h] [rbp+1B8h]
  char v68[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  const WCHAR *v69; // [rsp+2D0h] [rbp+1D0h]
  int v70; // [rsp+2D8h] [rbp+1D8h]
  int v71; // [rsp+2DCh] [rbp+1DCh]
  const wchar_t *v72; // [rsp+2E0h] [rbp+1E0h]
  int v73; // [rsp+2E8h] [rbp+1E8h]
  int v74; // [rsp+2ECh] [rbp+1ECh]
  HKEY *p_hKey; // [rsp+2F0h] [rbp+1F0h]
  __int64 v76; // [rsp+2F8h] [rbp+1F8h]

  v11 = 0;
  v12 = 0;
  hMutex = 0LL;
  v67 = 0;
  v65 = 0;
  v64 = &CPerUserGlobalMutex::`vftable';
  v13 = CPerUserGlobalMutex::InitializeAndLock(
          (CPerUserGlobalMutex *)&v64,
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
          v25 = RegGetValueW(
                  phkResult,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  L"PackageListVersion",
                  0x10u,
                  0LL,
                  &pcbData,
                  (LPDWORD)&hKey);
          v26 = v25 < 0;
          if ( v25 > 0 )
            v26 = 1;
          if ( !v26 && pcbData != -1 )
            v13 = pcbData + 1;
          pcbData = v13;
          LODWORD(hKey) = v13;
          v27 = phkResult;
          v13 = RegCreateKeyExW(
                  phkResult,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  0,
                  0LL,
                  0,
                  2u,
                  0LL,
                  &v56,
                  0LL);
          if ( !v13 )
          {
            v13 = RegSetValueExW(v56, L"PackageListVersion", 0, 4u, (const BYTE *)&hKey, 4u);
            if ( v56 != v27 )
              RegCloseKey(v56);
          }
          if ( v13 > 0 )
            v13 = (unsigned __int16)v13 | 0x80070000;
        }
      }
      goto LABEL_51;
    }
    v11 = 1;
    v32 = SHDeleteKeyW(hkey, a3);
    v13 = v32;
    if ( v32 <= 0 )
      goto LABEL_64;
    v13 = (unsigned __int16)v32;
    goto LABEL_121;
  }
  if ( ValueW < 0 || a4 != pvData && (!a7 || pvData == 1) )
  {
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
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    v11 = 1;
    if ( v13 < 0 )
      goto LABEL_51;
  }
  LODWORD(hKey) = 4;
  v19 = RegGetValueW(hkey, L"InstallProgress", a3, 0x10u, 0LL, &pcbData, (LPDWORD)&hKey);
  v20 = v19 < 0;
  if ( v19 > 0 )
    v20 = 1;
  if ( v20 )
  {
    v21 = 0;
    pcbData = 0;
  }
  else
  {
    v21 = pcbData;
  }
  if ( a6 == v21 || a4 == 2 || pvData == 2 )
    goto LABEL_64;
  v12 = 1;
  LODWORD(hKey) = a6;
  v22 = hkey;
  if ( !a3 || !*a3 )
  {
    v23 = hkey;
    v56 = hkey;
LABEL_34:
    v13 = RegSetValueExW(v23, L"InstallProgress", 0, 4u, (const BYTE *)&hKey, 4u);
    if ( v56 != v22 )
      RegCloseKey(v56);
    goto LABEL_36;
  }
  v13 = RegCreateKeyExW(hkey, a3, 0, 0LL, 0, 2u, 0LL, &v56, 0LL);
  if ( !v13 )
  {
    v23 = v56;
    goto LABEL_34;
  }
LABEL_36:
  v24 = v13 < 0;
  if ( v13 <= 0 )
    goto LABEL_37;
  v13 = (unsigned __int16)v13;
LABEL_121:
  v13 |= 0x80070000;
LABEL_64:
  v24 = v13 < 0;
LABEL_37:
  if ( !v24 )
    goto LABEL_38;
LABEL_51:
  v28 = hkey;
  hkey = 0LL;
  if ( v28 )
    RegCloseKey(v28);
LABEL_53:
  v29 = phkResult;
  phkResult = 0LL;
  if ( v29 )
    RegCloseKey(v29);
  if ( v13 < 0 || v11 )
  {
LABEL_65:
    v33 = 51248;
    if ( a4 == 3 )
    {
      v33 = 51252;
    }
    else if ( a4 )
    {
      switch ( a4 )
      {
        case 1u:
          v33 = 51250;
          break;
        case 2u:
          v33 = 51251;
          break;
        case 4u:
          v33 = 51253;
          break;
        case 5u:
          v33 = 51254;
          break;
        case 6u:
          v33 = 51255;
          break;
        case 7u:
          v33 = 51260;
          break;
        case 8u:
          v33 = 51261;
          break;
        default:
          break;
      }
    }
    else if ( a8 == 1 )
    {
      v33 = 51256;
    }
    else if ( a8 == 2 )
    {
      v33 = 51257;
    }
    else
    {
      v33 = 51249;
    }
    v34 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    Resource = FindResourceExW((HMODULE)&_ImageBase, (LPCWSTR)6, (LPCWSTR)(((unsigned __int64)v33 >> 4) + 1), 0);
    if ( !Resource )
      goto LABEL_102;
    v36 = LoadResource((HMODULE)&_ImageBase, Resource);
    if ( !v36 )
      goto LABEL_102;
    v37 = LockResource(v36);
    if ( !v37 )
      goto LABEL_102;
    v38 = v33 & 0xF;
    if ( v38 )
    {
      v39 = v38;
      do
      {
        v37 += (unsigned __int16)*v37 + 1;
        --v39;
      }
      while ( v39 );
    }
    v40 = -1LL;
    v41 = (unsigned __int16)*v37;
    if ( *v37 )
    {
      v42 = v37 + 1;
      if ( !v42 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v61);
        v34 = v61;
LABEL_93:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
        {
          LODWORD(hKey) = v13;
          v51 = 10;
          v52 = L"NULL";
          if ( a3 )
          {
            v53 = -1LL;
            do
              ++v53;
            while ( a3[v53] );
            v54 = (unsigned int)(2 * v53 + 2);
          }
          else
          {
            v54 = 10LL;
            a3 = L"NULL";
          }
          v69 = a3;
          v70 = v54;
          v71 = 0;
          if ( v34 )
          {
            do
              ++v40;
            while ( v34[v40] );
            v51 = 2 * v40 + 2;
            v52 = v34;
          }
          v72 = v52;
          v73 = v51;
          v74 = 0;
          p_hKey = &hKey;
          v76 = 4LL;
          McGenEventWrite_EtwEventWriteTransfer(v54, &TileManagement_PackageInfo_InstallStateChange, v52, 4LL, v68);
        }
        goto LABEL_102;
      }
    }
    else
    {
      v42 = &pszStart;
    }
    v43 = -1LL;
    do
      ++v43;
    while ( v42[v43] );
    if ( v41 >= v43 )
    {
      v44 = -1LL;
      do
        ++v44;
      while ( v42[v44] );
    }
    else
    {
      v44 = v41;
    }
    v45 = v41 + 1;
    if ( v41 + 1 < v41 || !is_mul_ok(v45, 2uLL) )
    {
      v47 = -2147024362;
LABEL_92:
      if ( v47 >= 0 )
        goto LABEL_93;
LABEL_102:
      if ( v34 )
        CoTaskMemFree(v34);
      goto LABEL_57;
    }
    v46 = (wchar_t *)CoTaskMemAlloc(2 * v45);
    if ( !v46 )
      goto LABEL_102;
    v63 = v45;
    v34 = v46;
    v61 = v46;
    *v46 = 0;
    v47 = 0;
    if ( v45 - 1 > 0x7FFFFFFE )
    {
      if ( !v45 )
      {
LABEL_91:
        v62 = v44;
        goto LABEL_92;
      }
    }
    else if ( v44 <= 0x7FFFFFFE )
    {
      v48 = v44 - v45;
      v49 = (char *)v42 - (char *)v46;
      while ( v48 + v45 )
      {
        v50 = *(wchar_t *)((char *)v46 + v49);
        if ( !v50 )
        {
          if ( v45 )
            break;
LABEL_137:
          --v46;
          break;
        }
        *v46++ = v50;
        if ( !--v45 )
          goto LABEL_137;
      }
      *v46 = 0;
      goto LABEL_91;
    }
    *v46 = 0;
    goto LABEL_91;
  }
LABEL_57:
  v30 = hMutex;
  if ( hMutex )
  {
    if ( v67 )
    {
      ReleaseMutex(hMutex);
      v67 = 0;
      v30 = hMutex;
    }
    CloseHandle(v30);
  }
  return (unsigned int)v13;
}
