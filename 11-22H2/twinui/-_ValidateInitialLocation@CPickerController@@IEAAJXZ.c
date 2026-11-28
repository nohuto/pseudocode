/*
 * XREFs of ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x180327304
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1803437E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180320EC8 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_ValidateInitialLocation(CPickerController *this)
{
  HRESULT v2; // ebx
  __int64 v3; // rcx
  BOOL IsPrefixW; // eax
  int v5; // ecx
  __int64 v6; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-20h]
  PWSTR ppszPath; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]
  int v14; // [rsp+60h] [rbp+10h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 18);
  if ( !v3 )
    return (unsigned int)v2;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 48LL))(v3, 528384LL, &v14);
  if ( v2 < 0 )
    goto LABEL_12;
  if ( (v14 & 0x81000) != 0 )
  {
    v2 = -2147024891;
LABEL_12:
    v6 = *((_QWORD *)this + 18);
    if ( v6 )
    {
      *((_QWORD *)this + 18) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return (unsigned int)v2;
  }
  ppszPath = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v12 = -1LL;
  v13 = -1LL;
  v2 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x4000u, 0LL, &ppszPath);
  if ( v2 >= 0 )
  {
    pszPath = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v9 = -1LL;
    v10 = -1LL;
    GetIdentityItemName(*((struct IShellItem **)this + 18), 2147844096LL, (unsigned __int16 **)&pszPath);
    if ( pszPath )
    {
      IsPrefixW = PathIsPrefixW(ppszPath, pszPath);
      v5 = v2;
      if ( IsPrefixW )
        v5 = -2147024891;
      v2 = v5;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  if ( v2 < 0 )
    goto LABEL_12;
  return (unsigned int)v2;
}
