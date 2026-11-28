/*
 * XREFs of ??$then@V_lambda_12953389b29ff0ec579446f7710f84dc_@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_12953389b29ff0ec579446f7710f84dc_@@@Z @ 0x1801CD388
 * Callers:
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801CEEE0 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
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
 *     ??$_ThenImpl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801CC940 (--$_ThenImpl@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::then<_lambda_12953389b29ff0ec579446f7710f84dc_>(
        __int64 *a1,
        _QWORD *a2,
        _OWORD *a3)
{
  _QWORD *Scheduler; // rax
  void ***v7; // rdx
  _QWORD v9[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[56]; // [rsp+40h] [rbp-C0h] BYREF
  void **v11; // [rsp+78h] [rbp-88h]
  __int64 v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  _BYTE v14[80]; // [rsp+A0h] [rbp-60h] BYREF
  void **v15; // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v17; // [rsp+108h] [rbp+8h]
  void ***v18; // [rsp+128h] [rbp+28h]
  void **retaddr; // [rsp+158h] [rbp+58h]

  v9[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v10, (__int64)a2);
  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  v15 = retaddr;
  v10[48] = 1;
  v11 = retaddr;
  v13 = v12;
  std::vector<void *>::_Tidy((__int64)v16);
  Concurrency::task_options::get_continuation_context((__int64)v10, (Concurrency::details::_ContextCallback *)v9);
  if ( !*a1 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  Scheduler = (_QWORD *)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v15);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v14,
    (__int64)v10,
    (__int64)v9,
    Scheduler);
  if ( v16[0] )
    std::_Ref_count_base::_Decref(v16[0]);
  v15 = &std::_Func_impl_no_alloc<_lambda_12953389b29ff0ec579446f7710f84dc_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::`vftable';
  *(_OWORD *)v16 = *a3;
  v18 = &v15;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (int)&v15,
    (__int64)v14);
  if ( v18 )
  {
    v7 = &v15;
    LOBYTE(v7) = v18 != &v15;
    ((void (__fastcall *)(void ***, void ***))(*v18)[4])(v18, v7);
    v18 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v14);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v9);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v10);
  return a2;
}
