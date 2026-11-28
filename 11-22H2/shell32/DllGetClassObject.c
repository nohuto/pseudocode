/*
 * XREFs of DllGetClassObject @ 0x18009FDD0
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800A02C4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x1800D6DD4 (-RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CA980 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1805CDCEC (-_SetThreadID@@YAKPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT v6; // r12d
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
  HRESULT v20; // ebx
  HKEY v21; // rbp
  LSTATUS v22; // eax
  DWORD LastError; // ebx
  int v25[4]; // [rsp+30h] [rbp-2A8h] BYREF
  _BYTE v26[80]; // [rsp+40h] [rbp-298h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-248h] BYREF

  *ppv = 0LL;
  v6 = -2147221231;
  v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IClassFactory.Data1 )
    v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  if ( v7
    && !IsEqualGUID(riid, &IID_IUnknown)
    && (!IsEqualGUID(riid, &GUID_853d138c_29ca_42d1_8287_1b797d86f21a) || !IsEqualGUID(rclsid, &stru_1807670D0))
    && (!IsEqualGUID(riid, &GUID_853d138c_29ca_42d1_8287_1b797d86f21a) || !IsEqualGUID(rclsid, &stru_180767170)) )
  {
    return v6;
  }
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IClassFactory.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  if ( !v8 || IsEqualGUID(riid, &IID_IUnknown) )
  {
    for ( i = 0; ; ++i )
    {
      v10 = 4LL * i;
      v11 = (&off_1806C1090)[v10 + 2];
      if ( !v11 )
        break;
      v12 = *(_QWORD *)&rclsid->Data1 - (_QWORD)*v11;
      if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v11 )
        v12 = *(_QWORD *)rclsid->Data4 - (_QWORD)v11[1];
      if ( !v12 )
      {
        *ppv = &(&off_1806C1090)[v10];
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
    v25[0] = 5;
    v6 = (*(__int64 (__fastcall **)(int *, __int64, const IID *const, LPVOID *))v15)(v25, v15, riid, ppv);
  }
LABEL_19:
  if ( v6 >= 0 )
    return v6;
  v18 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = (HKEY *)v18;
  if ( !v18 )
    return v6;
  *(_QWORD *)v18 = &CInstClassFactory::`vftable'{for `IClassFactory'};
  *((_QWORD *)v18 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
  *((_QWORD *)v18 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
  *((_DWORD *)v18 + 6) = 1;
  *((_QWORD *)v18 + 4) = 0LL;
  *(IID *)(v18 + 40) = *rclsid;
  *(_OWORD *)(v18 + 56) = 0LL;
  *((_QWORD *)v18 + 9) = 0LL;
  *((_QWORD *)v18 + 10) = 0LL;
  SHStringFromGUIDW(v18 + 40, v26, 39LL);
  v20 = StringCchPrintfW(SubKey, 0xFFuLL, L"CLSID\\%s\\Instance", v26);
  if ( v20 >= 0 )
  {
    v21 = v19[4];
    if ( v21 )
    {
      LastError = GetLastError();
      RegCloseKey(v21);
      SetLastError(LastError);
    }
    v19[4] = 0LL;
    v22 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, v19 + 4);
    v20 = v22;
    if ( v22 > 0 )
      v20 = (unsigned __int16)v22 | 0x80070000;
  }
  if ( v20 >= 0 )
    v20 = (*(__int64 (__fastcall **)(HKEY *, const IID *const, LPVOID *))*v19)(v19, riid, ppv);
  (*((void (__fastcall **)(HKEY *))*v19 + 2))(v19);
  if ( v20 >= 0 )
    return v20;
  else
    return v6;
}
