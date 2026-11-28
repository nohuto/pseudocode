/*
 * XREFs of ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18032FB64
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18034A3E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x1803298F8 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_ValidateInitialLocation(CPickerController *this)
{
  HRESULT v1; // ebx
  __int64 *v2; // rdi
  __int64 v3; // rcx
  BOOL IsPrefixW; // eax
  int v5; // ecx
  LPCWSTR pszPath; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-20h]
  PWSTR ppszPath; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+48h] [rbp-8h]
  int v13; // [rsp+60h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (__int64 *)((char *)this + 144);
  v3 = *((_QWORD *)this + 18);
  if ( v3 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 48LL))(v3, 528384LL, &v13);
    if ( v1 < 0 )
    {
LABEL_12:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
      return (unsigned int)v1;
    }
    if ( (v13 & 0x81000) != 0 )
    {
      v1 = -2147024891;
      goto LABEL_12;
    }
    ppszPath = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v11 = -1LL;
    v12 = -1LL;
    v1 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x4000u, 0LL, &ppszPath);
    if ( v1 >= 0 )
    {
      pszPath = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v8 = -1LL;
      v9 = -1LL;
      GetIdentityItemName((struct IShellItem *)*v2, 2147844096LL, (unsigned __int16 **)&pszPath);
      if ( pszPath )
      {
        IsPrefixW = PathIsPrefixW(ppszPath, pszPath);
        v5 = v1;
        if ( IsPrefixW )
          v5 = -2147024891;
        v1 = v5;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v1 < 0 )
      goto LABEL_12;
  }
  return (unsigned int)v1;
}
