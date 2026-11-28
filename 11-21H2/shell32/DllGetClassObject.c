/*
 * XREFs of DllGetClassObject @ 0x18008A3D0
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1800E6AC0 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1801065F0 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT v6; // r15d
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int i; // r8d
  __int64 v10; // rdx
  __int64 (__fastcall **v11)(struct IClassFactory *, const struct _GUID *, void **); // rcx
  __int64 v12; // rax
  __int64 *v13; // rdi
  unsigned __int64 v14; // r8
  __int64 v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  char *v18; // rax
  HKEY *v19; // rdi
  HKEY *v20; // rsi
  HRESULT v21; // ebx
  HKEY v22; // rbp
  LSTATUS v23; // eax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  DWORD LastError; // ebx
  int v32[4]; // [rsp+30h] [rbp-2A8h] BYREF
  _BYTE v33[80]; // [rsp+40h] [rbp-298h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-248h] BYREF

  *ppv = 0LL;
  v6 = -2147221231;
  v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( !v7 )
    v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  if ( v7 )
  {
    v25 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
      v25 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IUnknown.Data4;
    if ( v25 )
    {
      v26 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1 )
        v26 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4;
      if ( v26 )
        goto LABEL_47;
      v27 = *(_QWORD *)&rclsid->Data1 - 0x404C8ECD6D48E7F7LL;
      if ( *(_QWORD *)&rclsid->Data1 == 0x404C8ECD6D48E7F7LL )
        v27 = *(_QWORD *)rclsid->Data4 + 0x11C971613B7ECF72LL;
      if ( v27 )
      {
LABEL_47:
        v28 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1 )
          v28 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4;
        if ( v28 )
          return v6;
        v29 = *(_QWORD *)&rclsid->Data1 - 0x47D844FFE0DF7408LL;
        if ( *(_QWORD *)&rclsid->Data1 == 0x47D844FFE0DF7408LL )
          v29 = *(_QWORD *)rclsid->Data4 + 0x27357F668D86C442LL;
        if ( v29 )
          return v6;
      }
    }
  }
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IClassFactory.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  if ( !v8 )
    goto LABEL_7;
  v30 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v30 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v30 )
  {
LABEL_7:
    for ( i = 0; ; ++i )
    {
      v10 = 4LL * i;
      v11 = (&off_180616000)[v10 + 2];
      if ( !v11 )
        break;
      v12 = *(_QWORD *)&rclsid->Data1 - (_QWORD)*v11;
      if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v11 )
        v12 = *(_QWORD *)rclsid->Data4 - (_QWORD)v11[1];
      if ( !v12 )
      {
        *ppv = &(&off_180616000)[v10];
        return 0;
      }
    }
  }
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::initOnceInProc_,
    _lambda_b0ff8fe1e7249911c18491e6a7e630af_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_1807578D8 = 1;
  *ppv = 0LL;
  v13 = (__int64 *)((*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                                      + 32LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_)
                  + 8);
  v14 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                          + 40LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_);
  if ( (unsigned __int64)v13 < v14 )
  {
    while ( 1 )
    {
      v15 = *v13;
      if ( *v13 )
      {
        v16 = *(_QWORD **)(v15 + 8);
        v17 = *v16 - *(_QWORD *)&rclsid->Data1;
        if ( *v16 == *(_QWORD *)&rclsid->Data1 )
          v17 = v16[1] - *(_QWORD *)rclsid->Data4;
        if ( !v17 )
          break;
      }
      if ( (unsigned __int64)++v13 >= v14 )
        goto LABEL_19;
    }
    v32[0] = 5;
    v6 = (*(__int64 (__fastcall **)(int *, __int64, const IID *const, LPVOID *))v15)(v32, v15, riid, ppv);
  }
LABEL_19:
  if ( v6 >= 0 )
    return v6;
  v18 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = (HKEY *)v18;
  if ( !v18 )
    return v6;
  *(_QWORD *)v18 = &CInstClassFactory::`vftable'{for `IClassFactory'};
  *((_QWORD *)v18 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
  *((_QWORD *)v18 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
  *((_DWORD *)v18 + 6) = 1;
  v20 = (HKEY *)(v18 + 32);
  *((_QWORD *)v18 + 4) = 0LL;
  *(IID *)(v18 + 40) = *rclsid;
  *((_QWORD *)v18 + 7) = 0LL;
  *((_QWORD *)v18 + 8) = 0LL;
  SHStringFromGUIDW(v18 + 40, v33, 39LL);
  v21 = StringCchPrintfW(SubKey, 0xFFuLL, L"CLSID\\%s\\Instance", v33);
  if ( v21 >= 0 )
  {
    v22 = *v20;
    if ( *v20 )
    {
      LastError = GetLastError();
      RegCloseKey(v22);
      SetLastError(LastError);
    }
    *v20 = 0LL;
    v23 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, v19 + 4);
    v21 = v23;
    if ( v23 > 0 )
      v21 = (unsigned __int16)v23 | 0x80070000;
  }
  if ( v21 >= 0 )
    v21 = (*(__int64 (__fastcall **)(HKEY *, const IID *const, LPVOID *))*v19)(v19, riid, ppv);
  (*((void (__fastcall **)(HKEY *))*v19 + 2))(v19);
  if ( v21 < 0 )
    return v6;
  else
    return v21;
}
