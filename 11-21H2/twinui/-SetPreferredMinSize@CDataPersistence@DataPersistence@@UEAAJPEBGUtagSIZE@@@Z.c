/*
 * XREFs of ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18007F490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18007F60C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&_::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&___lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&_ @ 0x18008846C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae284_ea_18008846C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredMinSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE a3)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // r14d
  char *v9; // rdi
  unsigned int v10; // esi
  char *v11; // rax
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  char *v18; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v18);
  v6 = (__int64)v18;
  if ( !v18 )
  {
    v8 = -2147024882;
    v13 = 527LL;
    v14 = 2147942414LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v14);
    goto LABEL_7;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)(v18 + 8),
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = (unsigned int)v7;
    v13 = 528LL;
    goto LABEL_13;
  }
  v9 = (char *)this - 152;
  v18 = (char *)this - 152;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
  v15 = (__int64)this - 152;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
  v16[0] = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v16);
  v16[1] = (__int64)a3;
  v10 = *((_DWORD *)this + 4);
  v11 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v11 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const___::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_____lambda_392a94bd42ec3cfe36b07c493ae2847e__const___(
                    v11,
                    &v15);
  v18 = v11;
  SHTaskPoolQueueTask(3LL, 2LL, v10);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v18);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( this == (DataPersistence::CDataPersistence *)152 )
  {
    v8 = 0;
  }
  else
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))((char *)this - 152);
    v8 = 0;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))((char *)this - 152);
  }
LABEL_7:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
