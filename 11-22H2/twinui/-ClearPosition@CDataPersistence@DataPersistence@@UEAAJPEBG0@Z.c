/*
 * XREFs of ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z @ 0x180204050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A410 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180073040 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&___lambda_b250194da9e84a13c341162b6015d89d__const_&_ @ 0x1802031D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_-_-.c)
 *     _lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_ @ 0x1802039BC (_lambda_b250194da9e84a13c341162b6015d89d_--__lambda_b250194da9e84a13c341162b6015d89d_.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::ClearPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // r9
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  unsigned int v18; // r14d
  __int64 *v19; // rax
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 *v25; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v20);
  v7 = v20;
  if ( !v20 )
  {
    v8 = -2147024882;
    v9 = 318LL;
    v10 = 2147942414LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v10);
LABEL_11:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v20);
    return v8;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v20 + 8,
          (__int64)a2,
          0xFFFFFFFFFFFFFFFFuLL,
          v6);
  v8 = v11;
  if ( v11 < 0 )
  {
    v10 = (unsigned int)v11;
    v9 = 319LL;
    goto LABEL_5;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v25);
  v13 = (__int64)v25;
  if ( !v25 )
  {
    v8 = -2147024882;
    v14 = 322LL;
    v15 = 2147942414LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v15);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v25);
    goto LABEL_11;
  }
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)(v25 + 1),
          (__int64)a3,
          0xFFFFFFFFFFFFFFFFuLL,
          v12);
  v8 = v16;
  if ( v16 < 0 )
  {
    v15 = (unsigned int)v16;
    v14 = 323LL;
    goto LABEL_10;
  }
  v25 = (__int64 *)((char *)this - 144);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
  v21 = (__int64)this - 144;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
  v22 = v7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
  v23 = v13;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
  v18 = *((_DWORD *)this + 6);
  v19 = (__int64 *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v19 )
    v19 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const___::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_____lambda_b250194da9e84a13c341162b6015d89d__const___(
            v19,
            &v21);
  v25 = v19;
  SHTaskPoolQueueTask(3LL, 2LL, v18);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v25);
  lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_(&v21);
  if ( this != (DataPersistence::CDataPersistence *)144 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 18) + 16LL))((char *)this - 144);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return 0LL;
}
