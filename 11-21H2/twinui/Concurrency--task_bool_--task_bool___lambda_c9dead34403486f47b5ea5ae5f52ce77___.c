/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_c9dead34403486f47b5ea5ae5f52ce77___ @ 0x180217B58
 * Callers:
 *     Concurrency::create_task__lambda_c9dead34403486f47b5ea5ae5f52ce77___ @ 0x180219AE4 (Concurrency--create_task__lambda_c9dead34403486f47b5ea5ae5f52ce77___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18021A440 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concu.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18021A824 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1802263B8 (-_CreateImpl@-$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_pt.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180228448 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x180228A18 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Concurrency::task_bool_::task_bool___lambda_c9dead34403486f47b5ea5ae5f52ce77___(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rbx
  void *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  _BYTE v14[16]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v6 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  v12 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
  v13 = a2[1];
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v14, a3);
  v15 = *(_QWORD *)(a3 + 16);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
    _InterlockedExchangeAdd(v7 + 2, 1u);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<bool>::_CreateImpl(a1, v8, v14);
  if ( v7 )
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v7);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v12 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
  v13 = a2[1];
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v9 = *a1;
  v10 = operator new(0x38uLL);
  if ( v10 )
    v6 = Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_c9dead34403486f47b5ea5ae5f52ce77__Concurrency::details::_TypeSelectorNoAsync_(
           v10,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(v9, v6, 0LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a2);
  return a1;
}
