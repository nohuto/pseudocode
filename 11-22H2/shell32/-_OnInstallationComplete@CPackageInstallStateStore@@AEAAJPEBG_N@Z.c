/*
 * XREFs of ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1801CB5C6
 * Callers:
 *     ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x1804FF9A0 (-OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1800AEF90 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1801CB74C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x180688E58 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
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
  unsigned int v7; // r8d
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  char v10; // [rsp+28h] [rbp-58h]
  int (*v11)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-58h]
  int (*v12)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-50h]
  int (*v13)(void *, void *); // [rsp+38h] [rbp-48h]
  _QWORD v14[3]; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v15; // [rsp+58h] [rbp-28h] BYREF
  Common *v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]
  __int64 v18; // [rsp+70h] [rbp-10h]

  v3 = a3;
  v10 = 0;
  v5 = CPackageInstallStateStore::_WriteInstallationState(this, a2, 0LL, 0LL, 0, v10, a3);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  v6 = CoCreateInstance(&CLSID_PackageInformation, 0LL, 1u, &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, &v15);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, a2, v3 ^ 1u);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v15 + 120LL))(v15, 0LL);
  }
  if ( v5 >= 0 )
    v5 = v6;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  if ( GetTemporaryFolderForPackage(a2, (unsigned __int16 **)&v16) >= 0 )
  {
    v14[0] = DeleteFileW_0;
    v14[1] = 0LL;
    v14[2] = 0LL;
    Common::WalkDirectoryTree(
      v16,
      (const unsigned __int16 *)0x40,
      v7,
      (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v14,
      ppv,
      v11,
      v12,
      v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v5;
}
