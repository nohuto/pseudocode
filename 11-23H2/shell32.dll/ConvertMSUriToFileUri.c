/*
 * XREFs of ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z
 * Callers:
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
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
  unsigned int v16; // [rsp+50h] [rbp-49h] BYREF
  struct IPropertyStore *v17; // [rsp+58h] [rbp-41h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-39h] BYREF
  __int64 v19; // [rsp+68h] [rbp-31h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-29h] BYREF
  CallerIdentity *v21[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v22; // [rsp+90h] [rbp-9h]
  PCWSTR packageFamilyName; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+Fh]
  __int64 v25; // [rsp+B0h] [rbp+17h]

  *a4 = 0LL;
  v17 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  }
  packageFamilyName = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  v24 = -1LL;
  v25 = -1LL;
  *(_OWORD *)v21 = PKEY_AppUserModel_PackageFamilyName;
  LODWORD(v22) = 17;
  SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                                 &v17,
                                                 (__int128 *)v21,
                                                 (unsigned __int16 **)&packageFamilyName);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    v21[0] = 0LL;
    v21[1] = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    v21[1] = (CallerIdentity *)-1LL;
    v22 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   packageFamilyName,
                                                   (char **)v21,
                                                   v8);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      pv[0] = 0LL;
      SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                                     (const WCHAR *)v21[0],
                                                     v9,
                                                     &v16,
                                                     (unsigned int *)pv);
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
                                                           (__int64)a2,
                                                           (__int64)pv[0],
                                                           v16,
                                                           (__int64)AppDataUriCallbackViaStateAPIset,
                                                           (__int64)TokenHandle,
                                                           (__int64)a4);
          }
          v12 = (char *)TokenHandle;
          TokenHandle = 0LL;
          if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            CloseHandle(v12);
          }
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
                                                           v21[0]);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
            {
              v19 = 0LL;
              v13 = TokenHandle;
              v14 = *(__int64 (__fastcall **)(HANDLE, GUID *, __int64 *))(*(_QWORD *)TokenHandle + 56LL);
              Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v19);
              SinglePackageFullNameFromPackageFamilyName = v14(v13, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v19);
              if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
              {
                SinglePackageFullNameFromPackageFamilyName = AppXIUriToFileIUri(
                                                               (__int64)a2,
                                                               v19,
                                                               (__int64)pv[0],
                                                               v16,
                                                               (__int64)a4);
              }
              Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v19);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&TokenHandle);
        }
      }
      CoTaskMemFree(pv[0]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v17);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
