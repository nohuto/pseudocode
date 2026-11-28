/*
 * XREFs of ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z @ 0x1801E70A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18007F60C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&___lambda_b250194da9e84a13c341162b6015d89d__const_&_ @ 0x1801E6280 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_-_-.c)
 *     _lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_ @ 0x1801E6A0C (_lambda_b250194da9e84a13c341162b6015d89d_--__lambda_b250194da9e84a13c341162b6015d89d_.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::ClearPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // r14d
  __int64 *v16; // rax
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 *v22; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v22);
  v6 = (__int64)v22;
  if ( !v22 )
  {
    v7 = -2147024882;
    v8 = 318LL;
    v9 = 2147942414LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v9);
    goto LABEL_17;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)(v22 + 1),
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = (unsigned int)v10;
    v8 = 319LL;
    goto LABEL_5;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v22);
  v11 = (__int64)v22;
  if ( v22 )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(v22 + 1),
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v14;
    if ( v14 >= 0 )
    {
      v22 = (__int64 *)((char *)this - 144);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
      v18 = (__int64)this - 144;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      v19 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
      v20 = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
      v15 = *((_DWORD *)this + 6);
      v16 = (__int64 *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v16 )
        v16 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const___::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_____lambda_b250194da9e84a13c341162b6015d89d__const___(
                v16,
                &v18);
      v22 = v16;
      SHTaskPoolQueueTask(3LL, 2LL, v15);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v22);
      lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_(&v18);
      v7 = 0;
      if ( this != (DataPersistence::CDataPersistence *)144 )
        (*(void (__fastcall **)(char *))(*((_QWORD *)this - 18) + 16LL))((char *)this - 144);
      goto LABEL_15;
    }
    v13 = (unsigned int)v14;
    v12 = 323LL;
  }
  else
  {
    v7 = -2147024882;
    v12 = 322LL;
    v13 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (const char *)v13);
LABEL_15:
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_17:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
