/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18003E760
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180017E90 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18003BB18 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18003ED80 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x18003F980 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800B078C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180218608 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x1803B2890 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1804715F8 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x180477EA0 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CPackageInstallStateStore::Begin(
        __int64 a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v7; // edi
  unsigned int v8; // r14d
  bool v9; // r13
  HKEY v10; // rcx
  LSTATUS v11; // eax
  bool v12; // sf
  LSTATUS ValueW; // eax
  bool v14; // sf
  HKEY v15; // rcx
  HANDLE v16; // rcx
  unsigned int v17; // r15d
  LONG v18; // eax
  struct IPropertyStore *v19; // rcx
  int TemporaryFolderForPackage; // ebx
  unsigned int v21; // r15d
  HKEY v23; // r13
  HKEY v24; // rbx
  __int64 v25; // r13
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  int v30; // eax
  _QWORD *v31; // rdi
  __int64 v32; // rax
  int pcbData; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+48h] [rbp-B8h]
  PROPERTYKEY v37; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+80h] [rbp-80h] BYREF
  int v39; // [rsp+90h] [rbp-70h]
  __int16 v40; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-58h]
  UINT32 packageNameLength[2]; // [rsp+B8h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+C0h] [rbp-40h] BYREF
  DWORD packagePublisherIdLength[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-28h]
  __int64 v47; // [rsp+E0h] [rbp-20h]
  _WORD *v48; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  unsigned __int16 *v51; // [rsp+100h] [rbp+0h] BYREF
  __int64 v52; // [rsp+108h] [rbp+8h]
  __int64 v53; // [rsp+110h] [rbp+10h]
  void **v54; // [rsp+120h] [rbp+20h] BYREF
  __int16 v55; // [rsp+128h] [rbp+28h]
  HANDLE hMutex; // [rsp+330h] [rbp+230h]
  char v57; // [rsp+338h] [rbp+238h]
  WCHAR packagePublisherId[56]; // [rsp+340h] [rbp+240h] BYREF
  WCHAR packageName[56]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v7 = 0;
  phkResult = 0LL;
  v8 = 1;
  v9 = CoCreateInstance(
         &CLSID_PackageInformation,
         0LL,
         1u,
         &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
         (LPVOID *)&phkResult) >= 0
    && (*(int (__fastcall **)(HKEY, const WCHAR *, __int64))(*(_QWORD *)phkResult + 32LL))(phkResult, a3, 1LL) >= 0;
  v10 = phkResult;
  if ( phkResult )
  {
    phkResult = 0LL;
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( a2 == 2 || a2 == 3 && HasLauncherAlreadyInitialized() && v9 )
    return 0LL;
  hMutex = 0LL;
  v57 = 0;
  v55 = 0;
  v54 = &CPerUserGlobalMutex::`vftable';
  if ( (int)CPerUserGlobalMutex::InitializeAndLock(
              (CPerUserGlobalMutex *)&v54,
              L"PkgUninstallationStateStore",
              0LL,
              0xFFFFFFFF) >= 0 )
  {
    phkResult = 0LL;
    v11 = RegOpenCurrentUser(0x20019u, &phkResult);
    v12 = v11 < 0;
    if ( v11 > 0 )
      v12 = 1;
    if ( !v12 )
    {
      packagePublisherIdLength[0] = 4;
      ValueW = RegGetValueW(
                 phkResult,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
                 a3,
                 0x10u,
                 0LL,
                 packageNameLength,
                 packagePublisherIdLength);
      v14 = ValueW < 0;
      if ( ValueW > 0 )
        v14 = 1;
      if ( !v14 )
        SHDeleteValueW(phkResult, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation", a3);
    }
    v15 = phkResult;
    phkResult = 0LL;
    if ( v15 )
      RegCloseKey(v15);
  }
  v16 = hMutex;
  if ( hMutex )
  {
    if ( v57 )
    {
      ReleaseMutex(hMutex);
      v57 = 0;
      v16 = hMutex;
    }
    CloseHandle(v16);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(v16, &TileManagement_PackageInfo_InstallTile_Commit_Start, a3);
  v17 = 1;
  switch ( a2 )
  {
    case 1u:
      v17 = 6;
      break;
    case 3u:
      v17 = 7;
      break;
    case 6u:
      v17 = 3;
      break;
  }
  packageNameLength[0] = 51;
  packagePublisherIdLength[0] = 51;
  v18 = PackageNameAndPublisherIdFromFamilyName(
          a3,
          packageNameLength,
          packageName,
          packagePublisherIdLength,
          packagePublisherId);
  TemporaryFolderForPackage = v18;
  if ( v18 > 0 )
    TemporaryFolderForPackage = (unsigned __int16)v18 | 0x80070000;
  if ( TemporaryFolderForPackage >= 0 )
  {
    LOBYTE(pcbData) = 0;
    TemporaryFolderForPackage = CPackageInstallStateStore::_WriteInstallationState(v19, 0LL, a3, v17, 0, 0, pcbData, 0);
    if ( TemporaryFolderForPackage >= 0 )
    {
      if ( a2 == 1 )
        goto LABEL_35;
      v21 = a5;
      if ( a5 && !v9 )
      {
        phkResult = 0LL;
        v35 = a5;
        if ( is_mul_ok(a5, 8uLL) )
        {
          TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v19, 1u, 8LL * a5, (void **)&phkResult);
          if ( TemporaryFolderForPackage >= 0 )
          {
            v51 = 0LL;
            v52 = 0LL;
            v53 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v51);
            v52 = -1LL;
            v53 = -1LL;
            TemporaryFolderForPackage = GetTemporaryFolderForPackage(a3, &v51);
            v23 = phkResult;
            if ( TemporaryFolderForPackage >= 0 )
            {
              v24 = phkResult;
              v25 = a5;
              v26 = a4 - (_QWORD)phkResult;
              do
              {
                *(_QWORD *)packageNameLength = 0LL;
                *(_QWORD *)v24 = *(_QWORD *)((char *)v24 + v26);
                if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)packageNameLength) >= 0
                  && (int)SHCopyPropertyStore(
                            *(struct IPropertyStore **)packageNameLength,
                            *(struct IPropertyStore **)((char *)v24 + v26)) >= 0
                  && (int)CPackageInstallStateStore::_CreateTemporaryImages(v27, *(_QWORD *)packageNameLength, v51, a2) >= 0 )
                {
                  *(_QWORD *)v24 = *(_QWORD *)packageNameLength;
                  v48 = 0LL;
                  v49 = 0LL;
                  v50 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v48);
                  v49 = -1LL;
                  v50 = -1LL;
                  v37 = PKEY_ItemNameDisplay;
                  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              packageNameLength,
                              &v37,
                              &v48) < 0
                    || !v48
                    || !*v48 )
                  {
                    v45 = 0LL;
                    v46 = 0LL;
                    v47 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v45);
                    v46 = -1LL;
                    v47 = -1LL;
                    v38 = PKEY_Tile_LongDisplayName;
                    v39 = 11;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                packageNameLength,
                                &v38,
                                &v45) >= 0 )
                    {
                      v28 = *(_QWORD *)v24;
                      v40 = 31;
                      v41 = v45;
                      (*(void (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v28 + 48LL))(
                        v28,
                        &PKEY_ItemNameDisplay,
                        &v40);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v45);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v48);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 8LL))(*(_QWORD *)v24);
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)packageNameLength);
                v24 += 2;
                --v25;
              }
              while ( v25 );
              v21 = a5;
              v23 = phkResult;
              *(_QWORD *)packagePublisherIdLength = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)packagePublisherIdLength);
              TemporaryFolderForPackage = CoCreateInstance(
                                            &CLSID_PackageInformation,
                                            0LL,
                                            1u,
                                            &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                            (LPVOID *)packagePublisherIdLength);
              if ( TemporaryFolderForPackage >= 0 )
              {
                if ( !a2 || (v29 = 0, a2 - 5 <= 1) )
                  v29 = 1;
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, HKEY, _QWORD, int))(**(_QWORD **)packagePublisherIdLength + 40LL))(
                                              *(_QWORD *)packagePublisherIdLength,
                                              a3,
                                              v23,
                                              a5,
                                              v29);
                if ( a2 != 3 )
                {
                  if ( !a2 || a2 == 5 )
                    v7 = 1;
                  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)packagePublisherIdLength + 96LL))(
                    *(_QWORD *)packagePublisherIdLength,
                    v7);
                }
                v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)packagePublisherIdLength + 120LL))(
                        *(_QWORD *)packagePublisherIdLength,
                        0LL);
                if ( TemporaryFolderForPackage >= 0 )
                  TemporaryFolderForPackage = v30;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)packagePublisherIdLength);
            }
            if ( v21 )
            {
              v31 = v23;
              v32 = a5;
              do
              {
                if ( *v31 )
                {
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v31 + 16LL))(*v31);
                  v32 = v35;
                }
                ++v31;
                v35 = --v32;
              }
              while ( v32 );
            }
            CoTaskMemFree(v23);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v51);
          }
        }
        else
        {
          TemporaryFolderForPackage = -2147024362;
        }
        goto LABEL_44;
      }
      if ( a2 != 3 )
      {
LABEL_35:
        *(_QWORD *)packageNameLength = 0LL;
        TemporaryFolderForPackage = CoCreateInstance(
                                      &CLSID_PackageInformation,
                                      0LL,
                                      1u,
                                      &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                      (LPVOID *)packageNameLength);
        if ( TemporaryFolderForPackage >= 0 )
        {
          TemporaryFolderForPackage = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, __int64))(**(_QWORD **)packageNameLength
                                                                                                + 32LL))(
                                        *(_QWORD *)packageNameLength,
                                        a3,
                                        3LL);
          if ( TemporaryFolderForPackage >= 0 )
          {
            if ( a2 && a2 != 5 )
              v8 = 0;
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)packageNameLength + 96LL))(
                                          *(_QWORD *)packageNameLength,
                                          v8);
            if ( TemporaryFolderForPackage >= 0 )
              TemporaryFolderForPackage = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)packageNameLength
                                                                                    + 120LL))(
                                            *(_QWORD *)packageNameLength,
                                            0LL);
          }
        }
        v19 = *(struct IPropertyStore **)packageNameLength;
        if ( *(_QWORD *)packageNameLength )
        {
          *(_QWORD *)packageNameLength = 0LL;
          ((void (__fastcall *)(struct IPropertyStore *))v19->lpVtbl->Release)(v19);
        }
      }
    }
  }
LABEL_44:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      v19,
      &TileManagement_PackageInfo_InstallTile_Commit_Stop,
      (unsigned int)TemporaryFolderForPackage);
  return (unsigned int)TemporaryFolderForPackage;
}
