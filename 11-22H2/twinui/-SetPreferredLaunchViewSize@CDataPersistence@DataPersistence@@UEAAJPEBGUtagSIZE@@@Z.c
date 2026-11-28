/*
 * XREFs of ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x1802048A0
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
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&___lambda_19135c9399c56375f44579f1d5609cec__const_&_ @ 0x180203168 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_-_-.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE a3)
{
  __int64 v6; // r9
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  char *v13; // rdi
  unsigned int v14; // esi
  _QWORD *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _QWORD *v19; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v19);
  v7 = (__int64)v19;
  if ( !v19 )
  {
    v8 = -2147024882;
    v9 = 482LL;
    v10 = 2147942414LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v10);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v19);
    return v8;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)(v19 + 1),
          (__int64)a2,
          0xFFFFFFFFFFFFFFFFuLL,
          v6);
  v8 = v11;
  if ( v11 < 0 )
  {
    v10 = (unsigned int)v11;
    v9 = 483LL;
    goto LABEL_5;
  }
  v13 = (char *)this - 152;
  v19 = (_QWORD *)((char *)this - 152);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
  v16 = (__int64)this - 152;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
  v17[0] = v7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v17);
  v17[1] = (__int64)a3;
  v14 = *((_DWORD *)this + 4);
  v15 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v15 )
    v15 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const___::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_____lambda_19135c9399c56375f44579f1d5609cec__const___(
            v15,
            &v16);
  v19 = v15;
  SHTaskPoolQueueTask(3LL, 2LL, v14);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v19);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( this != (DataPersistence::CDataPersistence *)152 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))((char *)this - 152);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))((char *)this - 152);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return 0LL;
}
