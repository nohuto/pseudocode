/*
 * XREFs of ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1800641D4
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180060F60 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180061160 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightR.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180061360 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@W.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180064100 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800E03A0 (-_CancelAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEA.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180159C60 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801C7800 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Dat.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801C7A00 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Inpu.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x180060E70 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z.c)
 *     ?get_ambient_scheduler@Concurrency@@YAAEBV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x180064A68 (-get_ambient_scheduler@Concurrency@@YAAEBV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@X.c)
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x180064F70 (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::details::_ScheduleFuncWithAutoInline(__int64 a1, int a2)
{
  void **v4; // rdi
  __int64 (__fastcall ***v5)(_QWORD, void **); // rcx
  __int64 ambient_scheduler; // rax
  __int64 v7; // rdx
  void (__fastcall ***v8)(_QWORD, void (__fastcall *)(_QWORD *), void **); // rcx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  void **v10; // [rsp+50h] [rbp+18h] BYREF
  void **v11; // [rsp+58h] [rbp+20h]

  v4 = (void **)operator new(0x40uLL);
  v10 = v4;
  v11 = v4;
  v4[7] = 0LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, void **))(a1 + 56);
  if ( v5 )
    v4[7] = (void *)(**v5)(v5, v4);
  if ( a2 == -1 )
  {
    Concurrency::details::_TaskProcThunk::_Bridge(v4);
  }
  else
  {
    ambient_scheduler = Concurrency::get_ambient_scheduler();
    v7 = *(_QWORD *)(ambient_scheduler + 8);
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      v7 = *(_QWORD *)(ambient_scheduler + 8);
    }
    v8 = *(void (__fastcall ****)(_QWORD, void (__fastcall *)(_QWORD *), void **))ambient_scheduler;
    v9[0] = v8;
    v9[1] = v7;
    if ( v8 )
    {
      (**v8)(v8, Concurrency::details::_TaskProcThunk::_Bridge, v4);
    }
    else
    {
      v10 = &Concurrency::details::_DefaultPPLTaskScheduler::`vftable';
      Concurrency::details::_DefaultPPLTaskScheduler::schedule(
        (Concurrency::details::_DefaultPPLTaskScheduler *)&v10,
        (void (*)(void *))Concurrency::details::_TaskProcThunk::_Bridge,
        v4);
    }
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v9);
  }
}
