/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180057350
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChanged(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v6; // bl
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // r13
  _DWORD *v10; // rax
  _DWORD *v11; // r15
  _DWORD *v12; // rbp
  __int64 v13; // r12
  int v14; // esi
  HWND ForegroundWindow; // r12
  __int64 v17; // rcx
  unsigned int v18; // [rsp+30h] [rbp-68h]
  __int64 v19; // [rsp+38h] [rbp-60h] BYREF
  HWND v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+48h] [rbp-50h]
  char v22; // [rsp+50h] [rbp-48h] BYREF
  char v23; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v25; // [rsp+A0h] [rbp+8h] BYREF

  v6 = 0;
  if ( !*(_BYTE *)(a1 + 304) )
    return 0LL;
  if ( !a3 )
  {
    v20 = 0LL;
    v25 = 0;
    v21 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v19 = 0LL;
    ForegroundWindow = GetForegroundWindow();
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 216LL))(a2, &v25);
    if ( v25
      && IsWindowVisible(ForegroundWindow)
      && (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v19) >= 0
      && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v19 + 24LL))(v19, &v20) >= 0 )
    {
      v6 = ForegroundWindow == v20;
    }
    v17 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    if ( v6 )
      goto LABEL_5;
    return 0LL;
  }
  if ( a3 > 9 )
    return 0LL;
  v7 = 644;
  if ( !_bittest(&v7, a3) )
    return 0LL;
LABEL_5:
  v8 = a1 - 128;
  if ( a1 != 128 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(a1 - 128);
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v9 = a1 - 128;
  if ( a1 != 128 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(a1 - 128);
  v18 = *(_DWORD *)(a1 + 112);
  v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v12 = 0LL;
  v13 = a2;
  if ( v10 )
  {
    v10[3] = 1;
    *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *((_QWORD *)v11 + 2) = 0LL;
    v13 = a2;
    if ( v11 + 4 != (_DWORD *)&v22 )
    {
      *((_QWORD *)v11 + 2) = a2;
      v13 = 0LL;
    }
    v11[6] = a3;
    *((_QWORD *)v11 + 4) = 0LL;
    if ( v11 + 8 != (_DWORD *)&v23 )
    {
      *((_QWORD *)v11 + 4) = v8;
      v9 = 0LL;
    }
    *(_QWORD *)v11 = &off_180445EB8;
    v12 = v11;
  }
  v14 = SHTaskPoolQueueTask(3LL, 2LL, v18);
  if ( v12 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v14 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1A,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v14);
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v14;
}
