/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_2f3d9d30e0ece801695b3ef7e074f64f___ @ 0x1801F5F90
 * Callers:
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801F9620 (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005EE64 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x18005FC90 (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005FDF4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x18006420C (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x180064D20 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180065110 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x180065A68 (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x180065FE8 (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801F47CC (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$fun.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
  _BYTE v11[56]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  _BYTE v15[80]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v18; // [rsp+108h] [rbp+8h]
  __int64 (__fastcall ***v19)(); // [rsp+128h] [rbp+28h]
  __int64 (__fastcall **retaddr)(); // [rsp+158h] [rbp+58h]

  v10[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v11, (__int64)a2);
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  v16 = retaddr;
  v11[48] = 1;
  v12 = retaddr;
  v14 = v13;
  std::vector<void *>::_Tidy((__int64)v17);
  Concurrency::task_options::get_continuation_context((__int64)v11, (Concurrency::details::_ContextCallback *)v10);
  if ( !*a1 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  Scheduler = (_QWORD *)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v16);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v15,
    (__int64)v11,
    (__int64)v10,
    Scheduler);
  if ( v17[0] )
    std::_Ref_count_base::_Decref(v17[0]);
  v7 = *a3;
  v16 = off_1802A7030;
  v17[0] = v7;
  v19 = &v16;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (int)&v16,
    (__int64)v15);
  if ( v19 )
  {
    v8 = &v16;
    LOBYTE(v8) = v19 != &v16;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v19)[4])(v19, v8);
    v19 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v15);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v10);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v11);
  return a2;
}
