/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___(__int64 *a1)
{
  pplx::details::_RefCounterBase *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  __int64 v7[3]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8[3]; // [rsp+38h] [rbp-28h] BYREF
  pplx::details::_RefCounterBase *v9; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v7, v8);
  v7[2] = v8[2];
  v2 = v9;
  if ( v9 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 1u);
    v2 = v9;
  }
  v3 = (__int64)v2;
  if ( !v2 )
  {
    v3 = 2LL;
  }
  Concurrency::task<bool>::_CreateImpl(a1, v3, v7);
  if ( v2 )
  {
    pplx::details::_RefCounterBase::_Release(v2);
  }
  *(_QWORD *)(*a1 + 152) = retaddr;
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v4 = *a1;
  v5 = operator new(0x30uLL);
  if ( v5 )
  {
    *v5 = off_180468980;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v5 + 3,
      a1);
    v5[1] = pplx::details::_UnrealizedChore::_InvokeBridge_Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore___;
    *((_BYTE *)v5 + 16) = 1;
    *v5 = off_180451F38;
  }
  else
  {
    v5 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(v4, (__int64)v5, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  return a1;
}
