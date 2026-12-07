/*
 * XREFs of ??$then@V_lambda_b2c6516b7233979205bb800d8155e7f5_@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_b2c6516b7233979205bb800d8155e7f5_@@@Z
 * Callers:
 *     ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??$_ThenImpl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::then<_lambda_b2c6516b7233979205bb800d8155e7f5_>(
        __int64 *a1,
        _QWORD *a2,
        _OWORD *a3)
{
  _QWORD *Scheduler; // rax
  void ***v7; // rdx
  _QWORD v9[3]; // [rsp+28h] [rbp-D8h] BYREF
  Concurrency::details::_RefCounter *v10[6]; // [rsp+40h] [rbp-C0h] BYREF
  char v11; // [rsp+70h] [rbp-90h]
  void **v12; // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  _BYTE v15[80]; // [rsp+A0h] [rbp-60h] BYREF
  void **v16; // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v18; // [rsp+108h] [rbp+8h]
  void ***v19; // [rsp+128h] [rbp+28h]
  void **retaddr; // [rsp+158h] [rbp+58h]

  v9[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v10, (__int64)a2);
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  v16 = retaddr;
  v11 = 1;
  v12 = retaddr;
  v14 = v13;
  std::vector<void *>::_Tidy((__int64)v17);
  Concurrency::task_options::get_continuation_context((__int64)v10, (__int64)v9);
  if ( !*a1 )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  }
  Scheduler = (_QWORD *)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v16);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v15,
    (__int64)v10,
    (__int64)v9,
    Scheduler);
  if ( v17[0] )
  {
    std::_Ref_count_base::_Decref(v17[0]);
  }
  v16 = &std::_Func_impl_no_alloc<_lambda_b2c6516b7233979205bb800d8155e7f5_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::`vftable';
  *(_OWORD *)v17 = *a3;
  v19 = &v16;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (__int64)&v16,
    (__int64)v15);
  if ( v19 )
  {
    v7 = &v16;
    LOBYTE(v7) = v19 != &v16;
    ((void (__fastcall *)(void ***, void ***))(*v19)[4])(v19, v7);
    v19 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v15);
  Concurrency::details::_ContextCallback::_Reset((__int64)v9);
  Concurrency::task_options::~task_options(v10);
  return a2;
}
