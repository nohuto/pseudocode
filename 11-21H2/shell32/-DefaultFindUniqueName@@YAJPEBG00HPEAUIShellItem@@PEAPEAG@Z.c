/*
 * XREFs of ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x18029AD44
 * Callers:
 *     CreateUniqueName @ 0x18029AEB0 (CreateUniqueName.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x1802760C0 (SHCreateItemFromRelativeName.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x18029AA1C (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DefaultFindUniqueName(
        const unsigned __int16 *a1,
        char *a2,
        WCHAR *a3,
        __int64 a4,
        struct IShellItem *a5,
        unsigned __int16 **a6)
{
  WCHAR *v6; // rsi
  unsigned int v9; // edi
  int v10; // r14d
  signed int v11; // ebx
  unsigned __int16 *v12; // rsi
  int v13; // ecx
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]

  v6 = a3;
  *a6 = 0LL;
  v9 = -2147467259;
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v11 >= 1000 )
      break;
    pszName = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    v18 = -1LL;
    v19 = -1LL;
    if ( (int)BuildName(a1, a2, v6, v11, 260, (unsigned __int16 **)&pszName) >= 0 )
    {
      v12 = (unsigned __int16 *)pszName;
      if ( SHCreateItemFromRelativeName(a5, pszName, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
      {
        v10 = 1;
        v9 = 0;
        pszName = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a6 = v12;
      }
      else
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v6 = a3;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
    v13 = 1;
    if ( v11 )
      v13 = v11;
    v11 = v13 + 1;
  }
  while ( !v10 );
  return v9;
}
