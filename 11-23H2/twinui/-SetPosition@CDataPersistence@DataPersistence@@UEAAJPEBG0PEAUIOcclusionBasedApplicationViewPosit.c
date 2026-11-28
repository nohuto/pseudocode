/*
 * XREFs of ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180011110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_ @ 0x1800112CC (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--_lambda_0bd220eff63bf509c2291a4dcec1bf8d_.c)
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_ @ 0x18001138C (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--__lambda_0bd220eff63bf509c2291a4dcec1bf8d_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&___lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_ @ 0x180011C8C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf_ea_180011C8C.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180072F30 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v14; // rax
  unsigned int v15; // r15d
  __int64 v16; // r14
  char *v17; // rax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // [rsp+20h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v26; // [rsp+40h] [rbp-30h] BYREF
  char *v27; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v28[32]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v25);
  v8 = v25;
  if ( !v25 )
  {
    v10 = -2147024882;
    v19 = 373LL;
    v20 = 2147942414LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v20,
      v23);
LABEL_20:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v25);
    return v10;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v25 + 8,
         a2,
         -1LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = (unsigned int)v9;
    v19 = 374LL;
    goto LABEL_16;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v24);
  v11 = v24;
  if ( !v24 )
  {
    v10 = -2147024882;
    v21 = 377LL;
    v22 = 2147942414LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v22,
      v23);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v24);
    goto LABEL_20;
  }
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v24 + 8,
          a3,
          -1LL);
  v10 = v12;
  if ( v12 < 0 )
  {
    v22 = (unsigned int)v12;
    v21 = 378LL;
    goto LABEL_19;
  }
  v13 = (char *)this - 144;
  v27 = (char *)this - 144;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v27);
  v26 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
  v14 = lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_(
          (unsigned int)v28,
          (unsigned int)&v27,
          (unsigned int)&v25,
          (unsigned int)&v24,
          (__int64)&v26);
  v15 = *((_DWORD *)this + 6);
  v16 = v14;
  v17 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v17 )
    v17 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_____lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___(
                    v17,
                    v16);
  v27 = v17;
  SHTaskPoolQueueTask(3LL, 2LL, v15);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v27);
  lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_(v28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  if ( v13 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return 0LL;
}
