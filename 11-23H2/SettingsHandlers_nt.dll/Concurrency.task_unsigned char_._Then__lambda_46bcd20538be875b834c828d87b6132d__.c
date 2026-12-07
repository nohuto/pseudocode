/*
 * XREFs of ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z
 * Callees:
 *     ??$_ThenImpl@EV?$function@$$A6AXE@Z@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXE@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ
 *     ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Concurrency::task<unsigned char>::_Then<_lambda_46bcd20538be875b834c828d87b6132d_>(
        __int64 *a1,
        _QWORD *a2)
{
  void ***v4; // rdx
  _BYTE v6[16]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v7[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v8; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v9; // [rsp+70h] [rbp-90h]
  __int64 v10; // [rsp+78h] [rbp-88h]
  _BYTE v11[80]; // [rsp+80h] [rbp-80h] BYREF
  void **v12; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v13; // [rsp+D8h] [rbp-28h]
  __int64 v14; // [rsp+E8h] [rbp-18h]
  void ***v15; // [rsp+108h] [rbp+8h]
  void **retaddr; // [rsp+128h] [rbp+28h]

  Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v8);
  Concurrency::task_continuation_context::use_default((Concurrency::task_continuation_context *)v6);
  v13 = 0LL;
  v14 = 0LL;
  v12 = retaddr;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v7,
    &v8);
  v7[2] = v10;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions((__int64)v11, 0LL, (__int64)v6, v7, (void **)&v12, -1);
  v12 = &std::_Func_impl_no_alloc<_lambda_46bcd20538be875b834c828d87b6132d_,void,unsigned char>::`vftable';
  v15 = &v12;
  Concurrency::task<unsigned char>::_ThenImpl<unsigned char,std::function<void (unsigned char)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (__int64)&v12,
    (__int64)v11);
  if ( v15 )
  {
    v4 = &v12;
    LOBYTE(v4) = v15 != &v12;
    ((void (__fastcall *)(void ***, void ***))(*v15)[4])(v15, v4);
    v15 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v11);
  Concurrency::details::_ContextCallback::_Reset((__int64)v6);
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  return a2;
}
