/*
 * XREFs of ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x1801E7A20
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
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&___lambda_19135c9399c56375f44579f1d5609cec__const_&_ @ 0x1801E6218 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_-_-.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE a3)
{
  __int64 v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  char *v11; // rdi
  unsigned int v12; // esi
  _QWORD *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _QWORD *v18; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v18);
  v6 = (__int64)v18;
  if ( !v18 )
  {
    v7 = -2147024882;
    v8 = 482LL;
    v9 = 2147942414LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v9);
    goto LABEL_11;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)(v18 + 1),
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = (unsigned int)v10;
    v8 = 483LL;
    goto LABEL_5;
  }
  v11 = (char *)this - 152;
  v18 = (_QWORD *)((char *)this - 152);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
  v15 = (__int64)this - 152;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
  v16[0] = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v16);
  v16[1] = (__int64)a3;
  v12 = *((_DWORD *)this + 4);
  v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
    v13 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const___::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_____lambda_19135c9399c56375f44579f1d5609cec__const___(
            v13,
            &v15);
  v18 = v13;
  SHTaskPoolQueueTask(3LL, 2LL, v12);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v18);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( this == (DataPersistence::CDataPersistence *)152 )
  {
    v7 = 0;
  }
  else
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 16LL))((char *)this - 152);
    v7 = 0;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 16LL))((char *)this - 152);
  }
LABEL_11:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
