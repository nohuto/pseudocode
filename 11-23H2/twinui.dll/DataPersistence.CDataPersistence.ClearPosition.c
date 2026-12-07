/*
 * XREFs of ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&___lambda_b250194da9e84a13c341162b6015d89d__const_&_
 */

__int64 __fastcall DataPersistence::CDataPersistence::ClearPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  unsigned int v16; // r14d
  __int64 *v17; // rax
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 *v23; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v18);
  v6 = v18;
  if ( !v18 )
  {
    v7 = -2147024882;
    v8 = 318LL;
    v9 = 2147942414LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v9);
LABEL_11:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v18);
    return v7;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v18 + 8,
          (__int64)a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = (unsigned int)v10;
    v8 = 319LL;
    goto LABEL_5;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v23);
  v11 = (__int64)v23;
  if ( !v23 )
  {
    v7 = -2147024882;
    v12 = 322LL;
    v13 = 2147942414LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v13);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v23);
    goto LABEL_11;
  }
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)(v23 + 1),
          (__int64)a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v7 = v14;
  if ( v14 < 0 )
  {
    v13 = (unsigned int)v14;
    v12 = 323LL;
    goto LABEL_10;
  }
  v23 = (__int64 *)((char *)this - 144);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
  v19 = (__int64)this - 144;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
  v20 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
  v21 = v11;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
  v16 = *((_DWORD *)this + 6);
  v17 = (__int64 *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v17 )
  {
    v17 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const___::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_____lambda_b250194da9e84a13c341162b6015d89d__const___(
            v17,
            &v19);
  }
  v23 = v17;
  SHTaskPoolQueueTask(3LL, 2LL, v16, 0LL, (__int64)v17, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v23);
  lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_(&v19);
  if ( this != (DataPersistence::CDataPersistence *)144 )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 18) + 16LL))((char *)this - 144);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
