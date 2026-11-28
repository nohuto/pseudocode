/*
 * XREFs of ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801FEEC8
 * Callers:
 *     ?CancelSwipe@AppBarInvoker@@UEAAJXZ @ 0x1801FEC90 (-CancelSwipe@AppBarInvoker@@UEAAJXZ.c)
 *     ?CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801FED10 (-CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801FED70 (-ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801FF330 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801FF610 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAppBarTask@@QEAA@PEAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801FE9E4 (--0CAppBarTask@@QEAA@PEAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 *     ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x1801FF15C (-InitializeScheduler@AppBarInvoker@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppBarInvoker::FireEvent(__int64 a1, int a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  void *v14; // rax
  void *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF

  if ( *(_QWORD *)(a1 + 72) )
  {
    if ( !*(_QWORD *)(a1 + 48) )
    {
      v6 = AppBarInvoker::InitializeScheduler((AppBarInvoker *)a1);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14D,
          (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
    }
    if ( a2 == 1 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *(_QWORD *)(a1 + 72), 1LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
    }
    v21 = 0LL;
    v9 = *(_QWORD *)(a1 + 72);
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    v11 = v10(v9, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v21);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 348LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v11);
LABEL_24:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      return v12;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, &v19);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 351LL;
      goto LABEL_13;
    }
    v14 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppvOut = v14;
    if ( v14 )
      v15 = (void *)CAppBarTask::CAppBarTask((__int64)v14, v19, a2, a3);
    else
      v15 = 0LL;
    ppvOut = v15;
    if ( !v15 )
    {
      v12 = -2147024882;
      v16 = 2147942414LL;
      v17 = 354LL;
      goto LABEL_22;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
    v18 = (*(__int64 (__fastcall **)(_QWORD, void *, void *, __int64, int))(**(_QWORD **)(a1 + 48) + 24LL))(
            *(_QWORD *)(a1 + 48),
            v15,
            &TOID_EdgeGestureCallbacks,
            v19,
            0x10000000);
    v12 = v18;
    if ( v18 < 0 )
    {
      v16 = (unsigned int)v18;
      v17 = 358LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)v16);
      if ( v15 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      goto LABEL_24;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  }
  return 0LL;
}
