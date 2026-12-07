/*
 * XREFs of ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&___lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&_
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredMinSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE a3)
{
  volatile signed __int32 *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  char *v9; // rdi
  unsigned int v10; // r14d
  volatile signed __int32 **v11; // rax
  __int64 v12; // rsi
  volatile signed __int32 *v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile signed __int32 *v21; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v21);
  v6 = v21;
  if ( !v21 )
  {
    v8 = -2147024882;
    v15 = 527LL;
    v16 = 2147942414LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v16);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v21);
    return v8;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)(v21 + 2),
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v16 = (unsigned int)v7;
    v15 = 528LL;
    goto LABEL_16;
  }
  v9 = (char *)this - 152;
  v21 = (volatile signed __int32 *)((char *)this - 152);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
  v18 = (__int64)this - 152;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
  v19[0] = (__int64)v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19);
  v10 = *((_DWORD *)this + 4);
  v19[1] = (__int64)a3;
  v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_____lambda_392a94bd42ec3cfe36b07c493ae2847e__const___(
          &v21,
          &v18);
  v12 = (__int64)*v11;
  *v11 = 0LL;
  v13 = v21;
  v17 = v12;
  if ( v21 )
  {
    v21 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v13);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v10, 0LL, v12, 0LL, v17);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v17);
  if ( v19[0] )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
