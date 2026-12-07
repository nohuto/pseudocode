/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___
 * Callers:
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Assign_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterator_tag@1@@Z
 *     ??$_ThenImpl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??0?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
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

_QWORD *__fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_b220e006eac5c2ef40d0e33ed725feab___(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *Scheduler; // rax
  __int64 v7; // rax
  _QWORD *v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  std::_Ref_count_base *v11[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  _BYTE v13[24]; // [rsp+48h] [rbp-B8h] BYREF
  Concurrency::details::_RefCounter *v14[6]; // [rsp+60h] [rbp-A0h] BYREF
  char v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  void *v17; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v18[80]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v19[7]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD *v20; // [rsp+148h] [rbp+48h]
  __int64 retaddr; // [rsp+178h] [rbp+78h]

  Concurrency::task_options::task_options((Concurrency::task_options *)v14, (__int64)a2);
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v10 = retaddr;
  v15 = 1;
  v16 = retaddr;
  std::vector<void *>::_Assign_range<void * *>(&v17, 0LL, 0LL);
  std::vector<void *>::_Tidy((__int64)v11);
  Concurrency::task_options::get_continuation_context((__int64)v14, (__int64)v13);
  if ( !*a1 )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  }
  Scheduler = (_QWORD *)Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v10);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (Concurrency::details::_RefCounter *)v18,
    (__int64)v14,
    (__int64)v13,
    Scheduler);
  if ( v11[0] )
  {
    std::_Ref_count_base::_Decref(v11[0]);
  }
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>(
    &v10,
    (__int64 *)a3);
  v11[0] = *(std::_Ref_count_base **)(a3 + 8);
  v19[0] = off_1802827D0;
  v7 = v10;
  v10 = 0LL;
  v19[1] = v7;
  v19[2] = v11[0];
  v20 = v19;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v10);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_ThenImpl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (__int64)v19,
    (__int64)v18);
  if ( v20 )
  {
    v8 = v19;
    LOBYTE(v8) = v20 != v19;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v20 + 32LL))(v20, v8);
    v20 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v18);
  Concurrency::details::_ContextCallback::_Reset((__int64)v13);
  Concurrency::task_options::~task_options(v14);
  return a2;
}
