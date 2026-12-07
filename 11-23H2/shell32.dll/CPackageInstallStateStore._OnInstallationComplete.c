/*
 * XREFs of ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z
 * Callers:
 *     ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPackageInstallStateStore::_OnInstallationComplete(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3)
{
  int v3; // esi
  int v5; // ebx
  HRESULT v6; // eax
  __int64 v7; // r8
  _QWORD v9[3]; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  Common *v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp-10h]

  v3 = a3;
  v5 = CPackageInstallStateStore::_WriteInstallationState((__int64)this, a2, 0, 0, 0, 0, a3);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_PackageInformation, 0LL, 1u, &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a2, v3 ^ 1u);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
    }
  }
  if ( v5 >= 0 )
  {
    v5 = v6;
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  if ( GetTemporaryFolderForPackage(a2, (unsigned __int16 **)&v11) >= 0 )
  {
    v9[0] = DeleteFileW_0;
    v9[1] = 0LL;
    v9[2] = 0LL;
    Common::WalkDirectoryTree(
      v11,
      (const unsigned __int16 *)0x40,
      v7,
      (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
