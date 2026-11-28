/*
 * XREFs of ??$then@V_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@@Z @ 0x1801C3198
 * Callers:
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9630 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18005EE64 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x18005FC90 (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005FDF4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x18006420C (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x180064D20 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x180065A68 (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x180065FE8 (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 *     ??$_ThenImpl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801C1DE8 (--$_ThenImpl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V-$funct.c)
 *     ?_ThenGetImpl@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAAEBV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@XZ @ 0x1801CB030 (-_ThenGetImpl@-$task@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::then<_lambda_33c9a16e3ac450c1625d69e3563e1e17_>(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        _OWORD *a3)
{
  __int64 *Impl; // rax
  _QWORD *Scheduler; // rax
  void ***v8; // rdx
  _QWORD v10[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[56]; // [rsp+40h] [rbp-C0h] BYREF
  void **v12; // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  _BYTE v15[80]; // [rsp+A0h] [rbp-60h] BYREF
  void **v16; // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v18; // [rsp+108h] [rbp+8h]
  void ***v19; // [rsp+128h] [rbp+28h]
  void **retaddr; // [rsp+158h] [rbp+58h]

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
  Impl = (__int64 *)Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_ThenGetImpl(a1);
  Scheduler = (_QWORD *)Concurrency::details::_Task_impl_base::_GetScheduler(*Impl, &v16);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v15,
    (__int64)v11,
    (__int64)v10,
    Scheduler);
  if ( v17[0] )
    std::_Ref_count_base::_Decref(v17[0]);
  v16 = &std::_Func_impl_no_alloc<_lambda_33c9a16e3ac450c1625d69e3563e1e17_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::`vftable';
  *(_OWORD *)v17 = *a3;
  v19 = &v16;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>)>>(
    a1,
    a2,
    (int)&v16,
    (__int64)v15);
  if ( v19 )
  {
    v8 = &v16;
    LOBYTE(v8) = v19 != &v16;
    ((void (__fastcall *)(void ***, void ***))(*v19)[4])(v19, v8);
    v19 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v15);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v10);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v11);
  return a2;
}
