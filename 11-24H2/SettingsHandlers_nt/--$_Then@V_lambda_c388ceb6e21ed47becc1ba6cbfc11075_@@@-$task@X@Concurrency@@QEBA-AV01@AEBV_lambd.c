/*
 * XREFs of ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x18014053C
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180142A28 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180058D54 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z @ 0x1800A3F28 (--0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuati.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x1800A5098 (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x1800AA380 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800AA6C0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ @ 0x1800AB920 (-use_default@task_continuation_context@Concurrency@@SA-AV12@XZ.c)
 *     ??$_ThenImpl@XV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x180140784 (--$_ThenImpl@XV-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@@-$task@E@Concurrency@@AEBA-AV-$t.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  _BYTE v11[16]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v12[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  void *v16; // [rsp+80h] [rbp-80h] BYREF
  __int128 v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  _BYTE v19[80]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v20[7]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v21; // [rsp+128h] [rbp+28h]
  void *retaddr; // [rsp+158h] [rbp+58h]

  v8 = *a1;
  if ( !v8 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  Concurrency::details::_Task_impl_base::_GetScheduler(v8, &v13);
  Concurrency::task_continuation_context::use_default((Concurrency::task_continuation_context *)v11);
  v17 = 0LL;
  v18 = 0LL;
  v16 = retaddr;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v12,
    &v13);
  v12[2] = v15;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions(
    (__int64)v19,
    a4,
    (__int64)v11,
    v12,
    (struct Concurrency::details::_TaskCreationCallstack *)&v16,
    -1);
  v20[0] = &std::_Func_impl_no_alloc<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,void,Concurrency::task<void>>::`vftable';
  v20[1] = *a3;
  v21 = v20;
  Concurrency::task<unsigned char>::_ThenImpl<void,std::function<void (Concurrency::task<void>)>>(a1, a2, v20, v19);
  if ( v21 )
  {
    v9 = v20;
    LOBYTE(v9) = v21 != v20;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v21 + 32LL))(v21, v9);
    v21 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v19);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v11);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return a2;
}
