/*
 * XREFs of ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18021A5F8
 * Callers:
 *     ?CancelSwipe@AppBarInvoker@@UEAAJXZ @ 0x18021A3C0 (-CancelSwipe@AppBarInvoker@@UEAAJXZ.c)
 *     ?CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18021A440 (-CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18021A4A0 (-ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18021AA70 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18021ACE0 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18014C21C (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 *     ??0CAppBarTask@@QEAA@PEAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18021A0DC (--0CAppBarTask@@QEAA@PEAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 *     ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x18021A8A4 (-InitializeScheduler@AppBarInvoker@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppBarInvoker::FireEvent(__int64 a1, int a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  void *v13; // rax
  void *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v19; // [rsp+70h] [rbp+30h] BYREF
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
    v19 = 0LL;
    v9 = *(_QWORD *)(a1 + 72);
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    v11 = v10(v9, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v19);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 348LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v11);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      return v7;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 32LL))(v19, &v17);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 351LL;
      goto LABEL_14;
    }
    v13 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppvOut = v13;
    if ( v13 )
      v14 = (void *)CAppBarTask::CAppBarTask((__int64)v13, v17, a2, a3);
    else
      v14 = 0LL;
    ppvOut = v14;
    if ( !v14 )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x162,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)0x8007000ELL);
      _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&ppvOut);
      goto LABEL_23;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
    v15 = (*(__int64 (__fastcall **)(_QWORD, void *, void *, __int64, int))(**(_QWORD **)(a1 + 48) + 24LL))(
            *(_QWORD *)(a1 + 48),
            v14,
            &TOID_EdgeGestureCallbacks,
            v17,
            0x10000000);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v15);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      v7 = v16;
      goto LABEL_23;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  }
  return 0LL;
}
