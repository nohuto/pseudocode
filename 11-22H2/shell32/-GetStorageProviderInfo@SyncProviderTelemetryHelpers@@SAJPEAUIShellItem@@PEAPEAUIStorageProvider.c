/*
 * XREFs of ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z @ 0x1801A4E40
 * Callers:
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800C6998 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x1800C69F0 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x1800FD85C (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180192370 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802BBF6C (-GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SyncProviderTelemetryHelpers::GetStorageProviderInfo(
        struct IShellItem *a1,
        struct IStorageProviderInfo **a2)
{
  unsigned __int16 **v5; // rax
  HRESULT FilePath; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered((Windows::Internal::SyncRootHelpers *)a1) )
    return 2147943568LL;
  memset(v8, 0, sizeof(v8));
  v5 = (unsigned __int16 **)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v8);
  FilePath = SyncProviderTelemetryHelpers::GetFilePath(a1, v5);
  if ( FilePath >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    FilePath = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
    if ( FilePath < 0
      || (FilePath = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IStorageProviderInfo **, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
                       ppv,
                       v8[0],
                       a2,
                       0LL,
                       0LL),
          FilePath < 0) )
    {
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&ppv);
    }
    else
    {
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&ppv);
      FilePath = 0;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v8);
  return (unsigned int)FilePath;
}
