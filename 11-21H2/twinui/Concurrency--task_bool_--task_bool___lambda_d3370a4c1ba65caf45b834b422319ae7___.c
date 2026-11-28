/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x180217D40
 * Callers:
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@XZ @ 0x18021FC80 (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18021A7EC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18021A824 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18021AEE8 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18021BC50 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1802263B8 (-_CreateImpl@-$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_pt.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180228448 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x180228A18 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___(_QWORD *a1)
{
  pplx::details::_RefCounterBase *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  _BYTE v7[16]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h]
  _BYTE v9[16]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  pplx::details::_RefCounterBase *v11; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v9);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v7, v9);
  v8 = v10;
  v2 = v11;
  if ( v11 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 1u);
    v2 = v11;
  }
  v3 = (__int64)v2;
  if ( !v2 )
    v3 = 2LL;
  Concurrency::task<bool>::_CreateImpl(a1, v3, v7);
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v4 = *a1;
  v5 = operator new(0x30uLL);
  if ( v5 )
  {
    *v5 = off_180465F48;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v5 + 3,
      a1);
    v5[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<bool,Concurrency::task<bool>::_InitialTaskHandle<bool,_lambda_d3370a4c1ba65caf45b834b422319ae7_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *((_BYTE *)v5 + 16) = 1;
    *v5 = off_18044EF68;
  }
  else
  {
    v5 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(v4, v5, 0LL);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v9);
  return a1;
}
