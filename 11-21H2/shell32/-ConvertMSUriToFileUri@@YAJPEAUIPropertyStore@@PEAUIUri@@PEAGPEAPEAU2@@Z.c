/*
 * XREFs of ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x18047285C
 * Callers:
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x180473F7C (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18003BB18 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180218608 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1805DBC74 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1805DBEE0 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ConvertMSUriToFileUri(
        struct IPropertyStore *a1,
        struct IUri *a2,
        unsigned __int16 *a3,
        struct IUri **a4)
{
  int SinglePackageFullNameFromPackageFamilyName; // ebx
  unsigned __int16 **v8; // r8
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  HANDLE CurrentProcess; // rax
  char *v12; // rcx
  HANDLE v13; // rbx
  __int64 (__fastcall *v14)(HANDLE, GUID *, __int64 *); // rsi
  struct PACKAGE_INFO **lpString2; // [rsp+20h] [rbp-79h]
  unsigned int v17; // [rsp+50h] [rbp-49h] BYREF
  struct IPropertyStore *v18; // [rsp+58h] [rbp-41h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-39h] BYREF
  __int64 v20; // [rsp+68h] [rbp-31h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-29h] BYREF
  CallerIdentity *v22[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v23; // [rsp+90h] [rbp-9h]
  PCWSTR packageFamilyName; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+Fh]
  __int64 v26; // [rsp+B0h] [rbp+17h]

  *a4 = 0LL;
  v18 = a1;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  packageFamilyName = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  v25 = -1LL;
  v26 = -1LL;
  *(_OWORD *)v22 = PKEY_AppUserModel_PackageFamilyName;
  LODWORD(v23) = 17;
  SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                                 &v18,
                                                 (__int128 *)v22,
                                                 (unsigned __int16 **)&packageFamilyName);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    v22[0] = 0LL;
    v22[1] = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    v22[1] = (CallerIdentity *)-1LL;
    v23 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   packageFamilyName,
                                                   (const unsigned __int16 *)v22,
                                                   v8);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      pv[0] = 0LL;
      SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                                     v22[0],
                                                     v9,
                                                     (unsigned int)&v17,
                                                     (unsigned int *)pv,
                                                     lpString2);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        v10 = CompareStringEx(&pszStart, 1u, a3, -1, L"ms-appdata", -1, 0LL, 0LL, 0LL);
        TokenHandle = 0LL;
        if ( v10 == 2 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle)
            || (SinglePackageFullNameFromPackageFamilyName = ResultFromKnownLastError(),
                SinglePackageFullNameFromPackageFamilyName >= 0) )
          {
            SinglePackageFullNameFromPackageFamilyName = AppDataIUriToFileIUri(
                                                           a2,
                                                           pv[0],
                                                           v17,
                                                           AppDataUriCallbackViaStateAPIset,
                                                           TokenHandle,
                                                           a4);
          }
          v12 = (char *)TokenHandle;
          TokenHandle = 0LL;
          if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v12);
        }
        else
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&TokenHandle);
          SinglePackageFullNameFromPackageFamilyName = CoCreateInstance(
                                                         &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                                         0LL,
                                                         1u,
                                                         &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                                         &TokenHandle);
          if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          {
            SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(HANDLE, CallerIdentity *))(*(_QWORD *)TokenHandle + 40LL))(
                                                           TokenHandle,
                                                           v22[0]);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
            {
              v20 = 0LL;
              v13 = TokenHandle;
              v14 = *(__int64 (__fastcall **)(HANDLE, GUID *, __int64 *))(*(_QWORD *)TokenHandle + 56LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v20);
              SinglePackageFullNameFromPackageFamilyName = v14(v13, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v20);
              if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
                SinglePackageFullNameFromPackageFamilyName = AppXIUriToFileIUri(a2, v20, pv[0], v17, a4);
              Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v20);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&TokenHandle);
        }
      }
      CoTaskMemFree(pv[0]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v18);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
