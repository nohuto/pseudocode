/*
 * XREFs of ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z @ 0x1800EEB44
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F1C0C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z @ 0x18005B520 (--0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuati.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800620D4 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800621CC (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180063F40 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ??0?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXE@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1800EF414 (--0-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_constant@_N$0A@@2@U_TypeSe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task<unsigned char>::_Then<_lambda_46bcd20538be875b834c828d87b6132d_>(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2)
{
  Concurrency::details::_Task_impl_base *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  char **v9; // rcx
  Concurrency::details::_Task_impl_base *v10; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v11; // rax
  _QWORD *v12; // rdx
  __int128 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  void *v16; // [rsp+58h] [rbp-A8h]
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+88h] [rbp-78h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  __int64 v23; // [rsp+A0h] [rbp-60h]
  char *v24; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-50h]
  int v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  __int128 v28; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-20h]
  __int128 v30; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-8h]
  _BYTE v32[16]; // [rsp+100h] [rbp+0h] BYREF
  void *v33; // [rsp+110h] [rbp+10h] BYREF
  __int128 v34; // [rsp+118h] [rbp+18h]
  __int64 v35; // [rsp+128h] [rbp+28h]
  _QWORD *v36; // [rsp+130h] [rbp+30h]
  _QWORD v37[7]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD *v38; // [rsp+178h] [rbp+78h]
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v36 = a2;
  v4 = *a1;
  v5 = *((_QWORD *)v4 + 37);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v5 = *((_QWORD *)v4 + 37);
  }
  *(_QWORD *)&v17 = *((_QWORD *)v4 + 36);
  *((_QWORD *)&v17 + 1) = v5;
  v18 = *((_QWORD *)v4 + 38);
  Concurrency::task_continuation_context::task_continuation_context((Concurrency::task_continuation_context *)v32);
  v34 = 0LL;
  v35 = 0LL;
  v33 = retaddr;
  v28 = 0LL;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v28 = v17;
  v29 = v18;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions(
    (__int64)&v19,
    0LL,
    (__int64)v32,
    &v28,
    (struct Concurrency::details::_TaskCreationCallstack *)&v33,
    -1);
  v37[0] = &std::_Func_impl_no_alloc<_lambda_46bcd20538be875b834c828d87b6132d_,void,unsigned char>::`vftable';
  v38 = v37;
  v6 = v19;
  if ( !v19 )
  {
    v6 = *((_QWORD *)*a1 + 15);
    v19 = v6;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v14 = 0LL;
  v7 = v21;
  if ( v21 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
    v7 = v21;
    v6 = v19;
  }
  *(_QWORD *)&v14 = v20;
  *((_QWORD *)&v14 + 1) = v7;
  v15 = v22;
  v30 = 0LL;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v30 = v14;
  v31 = v15;
  Concurrency::task<unsigned char>::_CreateImpl(a2, v6, &v30);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v14);
  *(_BYTE *)(*a2 + 12LL) = *((_BYTE *)*a1 + 12) != 0;
  *(_BYTE *)(*a2 + 13LL) = 0;
  v8 = *a2;
  *(_QWORD *)(v8 + 320) = v23;
  v9 = (char **)(v8 + 328);
  if ( v9 != &v24 )
    std::vector<void *>::_Copy_assign((__int64)v9, (__int64)&v24);
  v10 = *a1;
  v16 = operator new(0x88uLL);
  v11 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                      (_DWORD)v16,
                                                                      (_DWORD)a1,
                                                                      (_DWORD)a2,
                                                                      (unsigned int)v37,
                                                                      v27,
                                                                      v26);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v10, v11);
  if ( v38 )
  {
    v12 = v37;
    LOBYTE(v12) = v38 != v37;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v38 + 32LL))(v38, v12);
    v38 = 0LL;
  }
  if ( v24 )
  {
    std::_Deallocate<16,0>(v24, (*((_QWORD *)&v25 + 1) - (_QWORD)v24) & 0xFFFFFFFFFFFFFFF8uLL);
    v24 = 0LL;
    v25 = 0LL;
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v20);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v32);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v17);
  return a2;
}
