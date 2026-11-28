/*
 * XREFs of ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180376918
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180376594 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180376E58 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18005F18C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802A9444 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18040CE34 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x18042BC30 (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall GetCurrentContextParameters(
        HWND *a1,
        unsigned __int16 **a2,
        struct IMrtResourceManager **a3,
        unsigned __int16 **a4,
        PWSTR *bufferLength)
{
  PWSTR *v7; // r14
  PWSTR v8; // r15
  CDefaultUILangugageCache *v9; // rcx
  int CachedDefaultUILanguage; // edi
  char *v11; // rsi
  unsigned __int16 **v12; // r8
  LONG PackageId; // eax
  void *v14; // rcx
  int v15; // eax
  BYTE *v16; // rbx
  LONG v17; // eax
  LONG PackagePath; // eax
  int v19; // eax
  LONG v20; // eax
  HRESULT Instance; // eax
  unsigned __int16 *v22; // r13
  BYTE *v23; // rbx
  struct IPropertyStore *v24; // r8
  unsigned __int16 *v25; // rax
  struct IMrtResourceManager *v26; // rax
  LPVOID ppv; // [rsp+38h] [rbp-61h] BYREF
  DWORD dwProcessId; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int16 *v30; // [rsp+48h] [rbp-51h] BYREF
  __int64 v31; // [rsp+50h] [rbp-49h]
  __int64 v32; // [rsp+58h] [rbp-41h]
  unsigned __int16 *v33; // [rsp+60h] [rbp-39h] BYREF
  __int64 v34; // [rsp+68h] [rbp-31h]
  __int64 v35; // [rsp+70h] [rbp-29h]
  PWSTR path; // [rsp+78h] [rbp-21h] BYREF
  __int64 v37; // [rsp+80h] [rbp-19h]
  __int64 v38; // [rsp+88h] [rbp-11h]
  BYTE *v39; // [rsp+90h] [rbp-9h] BYREF
  __int16 v40; // [rsp+98h] [rbp-1h] BYREF
  void *v41; // [rsp+A0h] [rbp+7h]
  BYTE *buffer; // [rsp+110h] [rbp+77h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v7 = bufferLength;
  if ( bufferLength )
    *bufferLength = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v8 = 0LL;
  v35 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  path = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  ppv = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  v34 = -1LL;
  v35 = -1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v9, &v33);
  if ( CachedDefaultUILanguage >= 0 )
  {
    GetWindowThreadProcessId(a1[3], &dwProcessId);
    v11 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
    if ( v11 || (CachedDefaultUILanguage = ResultFromKnownLastError(), CachedDefaultUILanguage >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(v11, &v30, v12);
      if ( CachedDefaultUILanguage >= 0 )
      {
        LODWORD(bufferLength) = 0;
        PackageId = GetPackageId(v11, (UINT32 *)&bufferLength, 0LL);
        CachedDefaultUILanguage = PackageId;
        if ( PackageId > 0 )
          CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
        if ( CachedDefaultUILanguage != -2147024774 )
          goto LABEL_25;
        if ( (_DWORD)bufferLength )
        {
          buffer = 0LL;
          v15 = CTCoAllocPolicy::Alloc(v14, 1, (unsigned int)bufferLength, (void **)&buffer);
          v16 = buffer;
          CachedDefaultUILanguage = v15;
          if ( v15 >= 0 )
          {
            v17 = GetPackageId(v11, (UINT32 *)&bufferLength, buffer);
            CachedDefaultUILanguage = v17;
            if ( v17 > 0 )
              CachedDefaultUILanguage = (unsigned __int16)v17 | 0x80070000;
            if ( CachedDefaultUILanguage >= 0 )
            {
              LODWORD(buffer) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)v16, 0, (UINT32 *)&buffer, 0LL);
              CachedDefaultUILanguage = PackagePath;
              if ( PackagePath > 0 )
                CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
              if ( CachedDefaultUILanguage == -2147024774 )
              {
                if ( (_DWORD)buffer )
                {
                  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          (__int64)&path,
                          (unsigned int)buffer);
                  v8 = path;
                  CachedDefaultUILanguage = v19;
                  if ( v19 >= 0 )
                  {
                    v20 = GetPackagePath((const PACKAGE_ID *)v16, 0, (UINT32 *)&buffer, path);
                    CachedDefaultUILanguage = v20;
                    if ( v20 > 0 )
                      CachedDefaultUILanguage = (unsigned __int16)v20 | 0x80070000;
                  }
                }
              }
            }
          }
          CoTaskMemFree(v16);
LABEL_25:
          if ( CachedDefaultUILanguage >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
            CachedDefaultUILanguage = CoCreateInstance(
                                        &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                        0LL,
                                        1u,
                                        &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                        &ppv);
            if ( CachedDefaultUILanguage >= 0 )
            {
              buffer = 0LL;
              Instance = CoCreateInstance(
                           &CLSID_InMemoryPropertyStore,
                           0LL,
                           3u,
                           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                           (LPVOID *)&buffer);
              v22 = v30;
              CachedDefaultUILanguage = Instance;
              if ( Instance >= 0 )
              {
                v23 = buffer;
                v39 = buffer;
                if ( buffer )
                  (*(void (__fastcall **)(BYTE *))(*(_QWORD *)buffer + 8LL))(buffer);
                v41 = v8;
                v40 = 31;
                CachedDefaultUILanguage = (*(__int64 (__fastcall **)(BYTE *, __int128 *, __int16 *))(*(_QWORD *)v23 + 48LL))(
                                            v23,
                                            &PKEY_AppUserModel_PackageInstallPath,
                                            &v40);
                if ( CachedDefaultUILanguage >= 0 )
                {
                  v41 = v22;
                  v40 = 31;
                  CachedDefaultUILanguage = (*(__int64 (__fastcall **)(BYTE *, __int128 *, __int16 *))(*(_QWORD *)v23 + 48LL))(
                                              v23,
                                              &PKEY_AppUserModel_PackageFullName,
                                              &v40);
                  if ( CachedDefaultUILanguage >= 0 )
                    CachedDefaultUILanguage = TileUtils::InitializeMRTResourceManager(
                                                (TileUtils *)ppv,
                                                (struct IMrtResourceManager *)v23,
                                                v24);
                }
                CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v39);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&buffer);
              if ( CachedDefaultUILanguage >= 0 )
              {
                v25 = v33;
                v33 = 0LL;
                v35 = 0LL;
                v34 = 0LL;
                *a2 = v25;
                v26 = (struct IMrtResourceManager *)ppv;
                ppv = 0LL;
                *a3 = v26;
                if ( a4 )
                {
                  v30 = 0LL;
                  v32 = 0LL;
                  v31 = 0LL;
                  *a4 = v22;
                }
                if ( v7 )
                {
                  path = 0LL;
                  v38 = 0LL;
                  v37 = 0LL;
                  *v7 = v8;
                }
              }
            }
          }
        }
      }
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&path);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  return (unsigned int)CachedDefaultUILanguage;
}
