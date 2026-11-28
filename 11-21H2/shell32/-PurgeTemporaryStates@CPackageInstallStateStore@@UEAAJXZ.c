/*
 * XREFs of ?PurgeTemporaryStates@CPackageInstallStateStore@@UEAAJXZ @ 0x180470FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180171CFC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPackageInstallStateStore::PurgeTemporaryStates(CPackageInstallStateStore *this)
{
  HRESULT v1; // esi
  unsigned int i; // r14d
  LPVOID v3; // rbx
  int (__fastcall *v4)(LPVOID, _QWORD, const WCHAR **, int *); // rdi
  __int64 v5; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-28h] BYREF
  int v9; // [rsp+4Ch] [rbp-24h] BYREF
  const WCHAR *v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v1 = CoCreateInstance(&CLSID_PackageInstallStateStoreEnum, 0LL, 1u, &GUID_30a4846e_08ce_4ab9_8176_ee01f411936c, &ppv);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv + 48LL))(ppv, &v8);
      if ( v1 >= 0 )
      {
        for ( i = 0; i < v8; ++i )
        {
          v10 = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          v3 = ppv;
          v4 = *(int (__fastcall **)(LPVOID, _QWORD, const WCHAR **, int *))(*(_QWORD *)ppv + 56LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
          v11 = -1LL;
          v12 = -1LL;
          if ( v4(v3, i, &v10, &v9) >= 0 && v9 == 8 )
            CPackageInstallStateStore::_WriteInstallationState(v5, v10, 7u, 0, 0, 0, 0);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v1;
}
