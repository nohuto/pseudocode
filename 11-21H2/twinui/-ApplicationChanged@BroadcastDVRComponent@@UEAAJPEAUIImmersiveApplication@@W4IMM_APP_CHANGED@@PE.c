/*
 * XREFs of ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180077ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // r14
  unsigned int v10; // r12d
  _DWORD *v11; // rax
  _DWORD *v12; // rsi
  int v13; // ebp
  char v14; // [rsp+30h] [rbp-38h] BYREF
  char v15; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 312) || ((a3 - 6) & 0xFFFFFFFD) != 0 )
    return 0LL;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = a1 - 120;
  if ( a1 != 120 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 - 120);
  v8 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v9 = a1 - 120;
  if ( a1 != 120 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 - 120);
  v10 = *(_DWORD *)(a1 + 120);
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    v11[3] = 1;
    *(_QWORD *)v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *((_QWORD *)v12 + 2) = 0LL;
    if ( v12 + 4 != (_DWORD *)&v14 )
    {
      *((_QWORD *)v12 + 2) = a2;
      v8 = 0LL;
    }
    v12[6] = a3;
    *((_QWORD *)v12 + 4) = 0LL;
    if ( v12 + 8 != (_DWORD *)&v15 )
    {
      *((_QWORD *)v12 + 4) = v7;
      v9 = 0LL;
    }
    *(_QWORD *)v12 = &off_180447410;
  }
  else
  {
    v12 = 0LL;
  }
  v13 = SHTaskPoolQueueTask(3LL, 2LL, v10);
  if ( v12 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FE,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v13);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  return (unsigned int)v13;
}
