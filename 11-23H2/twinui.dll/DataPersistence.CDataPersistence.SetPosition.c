/*
 * XREFs of ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&___lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IOcclusionBasedApplicationViewPosition *a4)
{
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rbx
  int v12; // eax
  char *v13; // rsi
  __int64 *v14; // rax
  unsigned int v15; // r15d
  __int64 *v16; // r14
  __int64 *v17; // rax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v25; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-28h] BYREF
  __int64 v27[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v24);
  v8 = v24;
  if ( !v24 )
  {
    v10 = -2147024882;
    v19 = 373LL;
    v20 = 2147942414LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v20);
LABEL_20:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v24);
    return v10;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v24 + 8,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = (unsigned int)v9;
    v19 = 374LL;
    goto LABEL_16;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v23);
  v11 = v23;
  if ( !v23 )
  {
    v10 = -2147024882;
    v21 = 377LL;
    v22 = 2147942414LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v22);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v23);
    goto LABEL_20;
  }
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v23 + 8,
          (__int64)a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v10 = v12;
  if ( v12 < 0 )
  {
    v22 = (unsigned int)v12;
    v21 = 378LL;
    goto LABEL_19;
  }
  v13 = (char *)this - 144;
  v26 = (__int64 *)((char *)this - 144);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
  v25 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
  v14 = lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_(
          v27,
          (__int64 *)&v26,
          &v24,
          &v23,
          (__int64 *)&v25);
  v15 = *((_DWORD *)this + 6);
  v16 = v14;
  v17 = (__int64 *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v17 )
  {
    v17 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_____lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___(
            v17,
            v16);
  }
  v26 = v17;
  SHTaskPoolQueueTask(3LL, 2LL, v15, 0LL, (__int64)v17, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v26);
  lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_(v27);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  if ( v13 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
