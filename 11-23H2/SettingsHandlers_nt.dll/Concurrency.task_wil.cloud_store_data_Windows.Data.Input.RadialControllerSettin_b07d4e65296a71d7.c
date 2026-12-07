/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_2f3d9d30e0ece801695b3ef7e074f64f___
 * Callers:
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z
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
_QWORD *__fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_2f3d9d30e0ece801695b3ef7e074f64f___(
        __int64 *a1,
        _QWORD *a2,
        std::_Ref_count_base **a3)
{
  _QWORD *Scheduler; // rax
  std::_Ref_count_base *v7; // rax
  __int64 (__fastcall ***v8)(); // rdx
  _QWORD v10[3]; // [rsp+28h] [rbp-D8h] BYREF
  Concurrency::details::_RefCounter *v11[6]; // [rsp+40h] [rbp-C0h] BYREF
  char v12; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall **v13)(); // [rsp+78h] [rbp-88h]
  __int64 v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  _BYTE v16[80]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v19; // [rsp+108h] [rbp+8h]
  __int64 (__fastcall ***v20)(); // [rsp+128h] [rbp+28h]
  __int64 (__fastcall **retaddr)(); // [rsp+158h] [rbp+58h]

  v10[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v11, (__int64)a2);
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v17 = retaddr;
  v12 = 1;
  v13 = retaddr;
  v15 = v14;
  std::vector<void *>::_Tidy((__int64)v18);
  Concurrency::task_options::get_continuation_context((__int64)v11, (__int64)v10);
  if ( !*a1 )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  }
  Scheduler = (_QWORD *)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v17);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v16,
    (__int64)v11,
    (__int64)v10,
    Scheduler);
  if ( v18[0] )
  {
    std::_Ref_count_base::_Decref(v18[0]);
  }
  v7 = *a3;
  v17 = off_1802A7030;
  v18[0] = v7;
  v20 = &v17;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (__int64)&v17,
    (__int64)v16);
  if ( v20 )
  {
    v8 = &v17;
    LOBYTE(v8) = v20 != &v17;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v20)[4])(v20, v8);
    v20 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v16);
  Concurrency::details::_ContextCallback::_Reset((__int64)v10);
  Concurrency::task_options::~task_options(v11);
  return a2;
}
