/*
 * XREFs of ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x18026D0B8
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x18026CDE8 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180005424 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800782E8 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetContactServiceDisplayNameOnSupportedAction(
        struct IPropertyStore *a1,
        const unsigned __int16 *a2,
        char **a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  wchar_t **v7; // r14
  unsigned int v8; // esi
  unsigned __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  LONG v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY v15; // [rsp+40h] [rbp-C0h] BYREF
  struct IPropertyStore *v16; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR pszSource; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  WCHAR pszOutBuf[264]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v16 = a1;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  v15 = PKEY_Contact_ConnectedServiceSupportedActions;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v16, (__int128 *)&v15, v14);
  if ( v5 >= 0 )
  {
    v5 = -2147024846;
    v6 = 0;
    v7 = off_180654C58;
    v8 = v14[0];
    while ( v6 < 4 )
    {
      if ( (v8 & 1) != 0 )
        v5 = (unsigned int)_o__wcsicmp(*v7, a2) != 0 ? v5 : 0;
      v8 >>= 1;
      ++v6;
      ++v7;
      if ( v5 >= 0 )
      {
        pszSource = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
        v9 = -1LL;
        v18 = -1LL;
        v19 = -1LL;
        v15 = PKEY_Contact_ConnectedServiceDisplayName;
        v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               (__int64)&v16,
               (__int128 *)&v15,
               (LARGE_INTEGER *)&pszSource);
        if ( v5 >= 0 )
        {
          v5 = SHLoadIndirectString(pszSource, pszOutBuf, 0x105u, 0LL);
          if ( v5 >= 0 )
          {
            do
              ++v9;
            while ( pszOutBuf[v9] );
            v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, pszOutBuf, v9, v13, a3);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v5;
}
