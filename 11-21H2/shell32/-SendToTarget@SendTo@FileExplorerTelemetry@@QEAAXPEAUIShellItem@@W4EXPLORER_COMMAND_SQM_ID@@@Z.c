/*
 * XREFs of ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18053BA48
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18053B4D0 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180068948 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18053AF98 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall FileExplorerTelemetry::SendTo::SendToTarget(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  int v12; // ecx
  __int64 v13; // r9
  int (__fastcall *v14)(__int64 *, __int64, LPCWSTR *); // rbx
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  int v17; // ecx
  __int64 v18; // r9
  __int64 v19; // [rsp+30h] [rbp-19h] BYREF
  __int64 v20; // [rsp+38h] [rbp-11h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-9h] BYREF
  __int64 v22; // [rsp+48h] [rbp-1h] BYREF
  __int64 v23; // [rsp+50h] [rbp+7h]
  __int64 v24; // [rsp+58h] [rbp+Fh]
  __int64 v25; // [rsp+60h] [rbp+17h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+70h] [rbp+27h]
  __int64 v28; // [rsp+78h] [rbp+2Fh]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v5 = *a2;
  if ( a3 == 40988 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v21);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v5 + 24))(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v21) >= 0 )
    {
      v25 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v21, &v25) >= 0 )
      {
        v20 = 0LL;
        v6 = v25;
        v7 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v25 + 32LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        if ( v7(v6, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v20) >= 0 )
        {
          v8 = v20;
          v9 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 40LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          if ( v9(v8, 0LL, &v22) >= 0 )
          {
            v11 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                              v10,
                              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
            if ( *v11 > 5u )
            {
              if ( tlgKeywordOn((__int64)v11, 0x400000000000LL) )
              {
                v19 = v22;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                  v12,
                  (int)&dword_18069D792,
                  *(_QWORD *)(a1 + 48) + 8,
                  v13,
                  (const WCHAR **)&v19);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v21);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v5 + 40))(a2, 0LL, &v22) >= 0 )
    {
      pszPath = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v14 = *(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(*a2 + 40);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v27 = -1LL;
      v28 = -1LL;
      if ( v14(a2, 2147647488LL, &pszPath) >= 0 && PathIsRootW(pszPath) )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v22,
          L"External Drive",
          0xFFFFFFFFFFFFFFFFuLL);
      v16 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                        v15,
                        _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
      if ( *v16 > 5u && tlgKeywordOn((__int64)v16, 0x400000000000LL) )
      {
        v19 = v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v17,
          (int)&dword_18069D792,
          *(_QWORD *)(a1 + 48) + 8,
          v18,
          (const WCHAR **)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
}
