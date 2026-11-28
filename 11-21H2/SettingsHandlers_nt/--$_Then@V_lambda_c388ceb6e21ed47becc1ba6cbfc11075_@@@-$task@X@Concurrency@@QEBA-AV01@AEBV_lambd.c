/*
 * XREFs of ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x1800EEDF4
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
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180063AB0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180063F40 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ??0?$_ContinuationTaskHandle@XXV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@U?$integral_constant@_N$00@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXV?$task@X@Concurrency@@@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1800EF588 (--0-$_ContinuationTaskHandle@XXV-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@U-$integral_cons.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
char *__fastcall Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(
        Concurrency::details::_Task_impl_base **a1,
        char *a2,
        __int64 *a3,
        __int64 a4)
{
  Concurrency::details::_Task_impl_base *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char **v14; // rcx
  Concurrency::details::_Task_impl_base *v15; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v16; // rax
  _QWORD *v17; // rdx
  __int128 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  void *v21; // [rsp+58h] [rbp-A8h]
  __int128 v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  char *v29; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int128 v33; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-20h]
  __int128 v35; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-8h]
  _BYTE v37[16]; // [rsp+100h] [rbp+0h] BYREF
  void *v38; // [rsp+110h] [rbp+10h] BYREF
  __int128 v39; // [rsp+118h] [rbp+18h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  char *v41; // [rsp+130h] [rbp+30h]
  _QWORD v42[7]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD *v43; // [rsp+178h] [rbp+78h]
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v41 = a2;
  v8 = *a1;
  if ( !v8 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(0LL, a2);
  v9 = *((_QWORD *)v8 + 37);
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v9 = *((_QWORD *)v8 + 37);
  }
  *(_QWORD *)&v22 = *((_QWORD *)v8 + 36);
  *((_QWORD *)&v22 + 1) = v9;
  v23 = *((_QWORD *)v8 + 38);
  Concurrency::task_continuation_context::task_continuation_context((Concurrency::task_continuation_context *)v37);
  v39 = 0LL;
  v40 = 0LL;
  v38 = retaddr;
  v33 = 0LL;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v33 = v22;
  v34 = v23;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions(
    (__int64)&v24,
    a4,
    (__int64)v37,
    &v33,
    (struct Concurrency::details::_TaskCreationCallstack *)&v38,
    -1);
  v10 = *a3;
  v42[0] = &std::_Func_impl_no_alloc<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,void,Concurrency::task<void>>::`vftable';
  v42[1] = v10;
  v43 = v42;
  v11 = v24;
  if ( !v24 )
    v11 = 2LL;
  v24 = v11;
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  v19 = 0LL;
  v12 = v26;
  if ( v26 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
    v12 = v26;
    v11 = v24;
  }
  *(_QWORD *)&v19 = v25;
  *((_QWORD *)&v19 + 1) = v12;
  v20 = v27;
  v35 = 0LL;
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  v35 = v19;
  v36 = v20;
  Concurrency::task<unsigned char>::_CreateImpl(a2, v11, &v35);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v19);
  *(_BYTE *)(*(_QWORD *)a2 + 12LL) = *((_BYTE *)*a1 + 12) != 0;
  *(_BYTE *)(*(_QWORD *)a2 + 13LL) = 0;
  v13 = *(_QWORD *)a2;
  *(_QWORD *)(v13 + 320) = v28;
  v14 = (char **)(v13 + 328);
  if ( v14 != &v29 )
    std::vector<void *>::_Copy_assign((__int64)v14, (__int64)&v29);
  v15 = *a1;
  v21 = operator new(0x88uLL);
  v16 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<void,void,std::function<void (Concurrency::task<void>)>,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                      (_DWORD)v21,
                                                                      (_DWORD)a1,
                                                                      (_DWORD)a2,
                                                                      (unsigned int)v42,
                                                                      v32,
                                                                      v31);
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v15, v16);
  if ( v43 )
  {
    v17 = v42;
    LOBYTE(v17) = v43 != v42;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v43 + 32LL))(v43, v17);
    v43 = 0LL;
  }
  if ( v29 )
  {
    std::_Deallocate<16,0>(v29, (*((_QWORD *)&v30 + 1) - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF8uLL);
    v29 = 0LL;
    v30 = 0LL;
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v25);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v37);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v22);
  return a2;
}
