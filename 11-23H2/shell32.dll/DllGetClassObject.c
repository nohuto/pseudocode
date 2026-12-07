/*
 * XREFs of DllGetClassObject
 * Callers:
 *     ?_SetThreadID@@YAKPEAX@Z
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1183841594@@@details@wil@@QEAA_NXZ
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     SHIsCurrentAppElevated
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT v6; // ebp
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int i; // r8d
  __int64 v10; // rcx
  __int64 (__fastcall **v11)(struct IClassFactory *, const struct _GUID *, void **); // rdx
  __int64 *v13; // rbx
  unsigned __int64 v14; // rdx
  bool j; // cf
  __int64 v16; // r11
  _QWORD *v17; // rax
  char *v18; // rax
  HKEY *v19; // rsi
  unsigned __int64 v20; // rdi
  const char *v21; // rbx
  HRESULT v22; // ebx
  HKEY *phkResult; // rax
  HKEY v24; // rcx
  LSTATUS v25; // eax
  _DWORD v26[4]; // [rsp+30h] [rbp-298h] BYREF
  _BYTE v27[80]; // [rsp+40h] [rbp-288h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-238h] BYREF

  *ppv = 0LL;
  v6 = -2147221231;
  v7 = *(_QWORD *)IID_IClassFactory.Data4;
  v8 = *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *(_OWORD *)riid == *(_OWORD *)&IID_IClassFactory
    || IsEqualGUID(riid, &IID_IUnknown)
    || IsEqualGUID(riid, &GUID_853d138c_29ca_42d1_8287_1b797d86f21a) && IsEqualGUID(rclsid, qword_180767360)
    || IsEqualGUID(riid, &GUID_853d138c_29ca_42d1_8287_1b797d86f21a) && IsEqualGUID(rclsid, qword_180767400) )
  {
    if ( *(_QWORD *)&riid->Data1 == v8 && *(_QWORD *)riid->Data4 == v7 || IsEqualGUID(riid, &IID_IUnknown) )
    {
      for ( i = 0; ; ++i )
      {
        v10 = 4LL * i;
        v11 = (&off_1806D2C00)[v10 + 2];
        if ( !v11 )
        {
          break;
        }
        if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v11
          && *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))rclsid->Data4 == v11[1] )
        {
          *ppv = &(&off_1806D2C00)[v10];
          return 0;
        }
      }
    }
    InitOnceExecuteOnce(
      &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::initOnceInProc_,
      _lambda_b0ff8fe1e7249911c18491e6a7e630af_::_lambda_invoker_cdecl_,
      0LL,
      0LL);
    byte_180826980 = 1;
    *ppv = 0LL;
    v13 = (__int64 *)((*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                                           + 32))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_)
                    + 8);
    v14 = (*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                               + 40))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_);
    for ( j = (unsigned __int64)v13 < v14; j; j = (unsigned __int64)v13 < v14 )
    {
      v16 = *v13;
      if ( *v13 )
      {
        v17 = *(_QWORD **)(v16 + 8);
        if ( *v17 == *(_QWORD *)&rclsid->Data1 && v17[1] == *(_QWORD *)rclsid->Data4 )
        {
          v26[0] = 5;
          v6 = (*(__int64 (__fastcall **)(_DWORD *, __int64, const IID *const, LPVOID *))v16)(v26, v16, riid, ppv);
          break;
        }
      }
      ++v13;
    }
    if ( v6 < 0 )
    {
      v18 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
      v19 = (HKEY *)v18;
      if ( v18 )
      {
        *(_QWORD *)v18 = &CInstClassFactory::`vftable'{for `IClassFactory'};
        *((_QWORD *)v18 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
        *((_QWORD *)v18 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
        *((_DWORD *)v18 + 6) = 1;
        *((_QWORD *)v18 + 4) = 0LL;
        *(IID *)(v18 + 40) = *rclsid;
        *(_OWORD *)(v18 + 56) = 0LL;
        *((_QWORD *)v18 + 9) = 0LL;
        *((_QWORD *)v18 + 10) = 0LL;
        SHStringFromGUIDW((__int64)(v18 + 40), (__int64)v27, 39LL);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1183841594>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1183841594>::GetImpl'::`2'::impl) )
        {
          v20 = 0xFFFFFFFF80000000uLL;
          v21 = (const char *)&pszStart;
          v26[0] = 0;
          if ( IsRunningAsServiceOrSystemAccount() || (int)SHIsCurrentAppElevated(v26) < 0 || v26[0] )
          {
            v20 = -2147483646LL;
            v21 = L"Software\\Classes\\";
          }
          v22 = StringCchPrintfW(SubKey, 255LL, L"%sCLSID\\%s\\Instance", v21, v27);
          if ( v22 < 0 )
          {
            goto LABEL_36;
          }
          phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&(v19 + 4);
          v24 = (HKEY)v20;
        }
        else
        {
          v22 = StringCchPrintfW(SubKey, 255LL, L"CLSID\\%s\\Instance", v27);
          if ( v22 < 0 )
          {
LABEL_36:
            if ( v22 >= 0 )
            {
              v22 = (*(__int64 (__fastcall **)(HKEY *, const IID *const, LPVOID *))*v19)(v19, riid, ppv);
            }
            (*((void (__fastcall **)(HKEY *))*v19 + 2))(v19);
            if ( v22 >= 0 )
            {
              return v22;
            }
            return v6;
          }
          phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&(v19 + 4);
          v24 = HKEY_CLASSES_ROOT;
        }
        v25 = RegOpenKeyExW(v24, SubKey, 0, 0x20019u, phkResult);
        v22 = v25;
        if ( v25 > 0 )
        {
          v22 = (unsigned __int16)v25 | 0x80070000;
        }
        goto LABEL_36;
      }
    }
  }
  return v6;
}
