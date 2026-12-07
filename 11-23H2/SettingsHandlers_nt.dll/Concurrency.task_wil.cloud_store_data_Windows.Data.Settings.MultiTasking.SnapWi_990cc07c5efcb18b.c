/*
 * XREFs of ??$then@V_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@@Z
 * Callers:
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??$_ThenImpl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ
 *     ?_ThenGetImpl@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAAEBV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@XZ
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  Concurrency::details::_RefCounter *v11[6]; // [rsp+40h] [rbp-C0h] BYREF
  char v12; // [rsp+70h] [rbp-90h]
  void **v13; // [rsp+78h] [rbp-88h]
  __int64 v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  _BYTE v16[80]; // [rsp+A0h] [rbp-60h] BYREF
  void **v17; // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v19; // [rsp+108h] [rbp+8h]
  void ***v20; // [rsp+128h] [rbp+28h]
  void **retaddr; // [rsp+158h] [rbp+58h]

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
  Impl = Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_ThenGetImpl(a1);
  Scheduler = (_QWORD *)Concurrency::details::_Task_impl_base::_GetScheduler(*Impl, &v17);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v16,
    (__int64)v11,
    (__int64)v10,
    Scheduler);
  if ( v18[0] )
  {
    std::_Ref_count_base::_Decref(v18[0]);
  }
  v17 = &std::_Func_impl_no_alloc<_lambda_33c9a16e3ac450c1625d69e3563e1e17_,void,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::`vftable';
  *(_OWORD *)v18 = *a3;
  v20 = &v17;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_ThenImpl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>)>>(
    a1,
    a2,
    (__int64)&v17,
    (__int64)v16);
  if ( v20 )
  {
    v8 = &v17;
    LOBYTE(v8) = v20 != &v17;
    ((void (__fastcall *)(void ***, void ***))(*v20)[4])(v20, v8);
    v20 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v16);
  Concurrency::details::_ContextCallback::_Reset((__int64)v10);
  Concurrency::task_options::~task_options(v11);
  return a2;
}
