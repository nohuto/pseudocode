/*
 * XREFs of ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x180579134
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180577D34 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x180004DA8 (IPropertyStore_GetString.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18000E95C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18003B61C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801F15AC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall COpenSearchLocationCreator::_ValidateTemplate(
        COpenSearchLocationCreator *this,
        const unsigned __int16 *a2)
{
  signed int v3; // edi
  BSTR v4; // rbx
  BSTR v5; // r8
  WCHAR *v6; // rbx
  __int64 v7; // rcx
  WCHAR *v8; // rcx
  __int64 v10[3]; // [rsp+20h] [rbp-29h] BYREF
  __int16 v11; // [rsp+38h] [rbp-11h] BYREF
  WCHAR *v12; // [rsp+40h] [rbp-9h]
  int v13; // [rsp+50h] [rbp+7h] BYREF
  IUri *ppURI; // [rsp+58h] [rbp+Fh] BYREF
  PCWSTR psz1; // [rsp+60h] [rbp+17h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp+1Fh] BYREF
  BSTR v17; // [rsp+70h] [rbp+27h] BYREF
  PCWSTR psz2; // [rsp+78h] [rbp+2Fh] BYREF

  ppURI = 0LL;
  v3 = CreateUri(a2, 0, 0LL, &ppURI);
  if ( v3 >= 0 )
  {
    if ( ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v13) >= 0
      && (v13 == 2 || v13 == 11) )
    {
      v17 = 0LL;
      v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl[6].AddRef)(ppURI, &v17);
      if ( v3 >= 0 )
      {
        memset(v10, 0, sizeof(v10));
        v4 = (BSTR)&pszStart;
        v5 = (BSTR)&pszStart;
        if ( v17 )
          v5 = v17;
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               (__int64)v10,
               (__int64)L"%s%s",
               v5,
               L"://");
        if ( v3 >= 0 )
        {
          bstrString = 0LL;
          v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl[2].Release)(ppURI, &bstrString);
          if ( v3 >= 0 )
          {
            if ( bstrString )
              v4 = bstrString;
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                   (__int64)v10,
                   (__int64)v4);
            if ( v3 >= 0 )
            {
              psz2 = 0LL;
              v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                     v10,
                     &psz2);
              v6 = (WCHAR *)psz2;
              if ( v3 >= 0 )
              {
                psz1 = 0LL;
                if ( (int)IPropertyStore_GetString(
                            *((_QWORD *)this + 5),
                            (__int64)&PKEY_Search_ProviderWebDomain,
                            (PWSTR *)&psz1) >= 0
                  && *psz1 )
                {
                  v3 = UrlCompareW(psz1, v6, 0) != 0 ? 0x80028CA0 : 0;
                }
                else if ( StrChrW(v6, 0x25u) )
                {
                  v3 = -2147286953;
                }
                else
                {
                  v7 = *((_QWORD *)this + 5);
                  v11 = 31;
                  v12 = v6;
                  v3 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v7 + 48LL))(
                         v7,
                         &PKEY_Search_ProviderWebDomain,
                         &v11);
                }
                v8 = (WCHAR *)psz1;
                psz1 = 0LL;
                CoTaskMemFree(v8);
              }
              CoTaskMemFree(v6);
            }
          }
          SysFreeString(bstrString);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
      }
      SysFreeString(v17);
    }
    else
    {
      v3 = -2147286953;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppURI);
  return (unsigned int)v3;
}
