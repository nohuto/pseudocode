/*
 * XREFs of ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetContactServiceDisplayNameOnSupportedAction(
        struct IPropertyStore *a1,
        const unsigned __int16 *a2,
        char **a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  __int64 *v7; // r14
  unsigned int v8; // esi
  unsigned __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-E0h]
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
  {
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  }
  v15 = PKEY_Contact_ConnectedServiceSupportedActions;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v16, (__int128 *)&v15, v14);
  if ( v5 >= 0 )
  {
    v5 = -2147024846;
    v6 = 0;
    v7 = (__int64 *)off_180708918;
    v8 = v14[0];
    while ( v6 < 4 )
    {
      if ( (v8 & 1) != 0 )
      {
        v5 = (unsigned int)_o__wcsicmp(*v7, (__int64)a2) != 0 ? v5 : 0;
      }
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
               &v16,
               (__int128 *)&v15,
               (LARGE_INTEGER *)&pszSource);
        if ( v5 >= 0 )
        {
          v5 = SHLoadIndirectString(pszSource, pszOutBuf, 0x105u, 0LL);
          if ( v5 >= 0 )
          {
            do
            {
              ++v9;
            }
            while ( pszOutBuf[v9] );
            v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, pszOutBuf, v9, v13, a3);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v5;
}
