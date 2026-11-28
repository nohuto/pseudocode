/*
 * XREFs of ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x1800E5C50
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800E84D0 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z @ 0x18005EB2C (--0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuati.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x18005FC90 (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x180064D20 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180065110 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ @ 0x18006649C (-use_default@task_continuation_context@Concurrency@@SA-AV12@XZ.c)
 *     ??$_ThenImpl@XV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1800E5EA4 (--$_ThenImpl@XV-$function@$$A6AXV-$task@X@Concurrency@@@Z@std@@@-$task@E@Concurrency@@AEBA-AV-$t.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  void ***v10; // rdx
  _BYTE v12[16]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  _BYTE v17[80]; // [rsp+80h] [rbp-80h] BYREF
  void **v18; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v19; // [rsp+D8h] [rbp-28h]
  __int64 v20; // [rsp+E8h] [rbp-18h]
  void ***v21; // [rsp+108h] [rbp+8h]
  void **retaddr; // [rsp+138h] [rbp+38h]

  v8 = *a1;
  if ( !v8 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  Concurrency::details::_Task_impl_base::_GetScheduler(v8, &v14);
  Concurrency::task_continuation_context::use_default((Concurrency::task_continuation_context *)v12);
  v19 = 0LL;
  v20 = 0LL;
  v18 = retaddr;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v13,
    &v14);
  v13[2] = v16;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions(
    (__int64)v17,
    a4,
    (__int64)v12,
    v13,
    (struct Concurrency::details::_TaskCreationCallstack *)&v18,
    -1);
  v9 = *a3;
  v18 = &std::_Func_impl_no_alloc<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,void,Concurrency::task<void>>::`vftable';
  *(_QWORD *)&v19 = v9;
  v21 = &v18;
  Concurrency::task<unsigned char>::_ThenImpl<void,std::function<void (Concurrency::task<void>)>>(a1, a2, &v18, v17);
  if ( v21 )
  {
    v10 = &v18;
    LOBYTE(v10) = v21 != &v18;
    ((void (__fastcall *)(void ***, void ***))(*v21)[4])(v21, v10);
    v21 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v17);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v12);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  return a2;
}
