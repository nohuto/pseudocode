/*
 * XREFs of Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800E4E3C
 * Callers:
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800E6164 (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18005E9CC (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006395C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180063F38 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x180065810 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ?_SetTaskCreationCallstack@?$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x18006588C (-_SetTaskCreationCallstack@-$task@E@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x180065A68 (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x180066068 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *scheduler; // rax
  __int64 v6; // rdx
  size_t *v7; // rax
  char v8; // bl
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v10; // rbx
  Concurrency::details::_RefCounter *v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, __int64); // r9
  _QWORD v14[3]; // [rsp+20h] [rbp-60h] BYREF
  void *v15; // [rsp+38h] [rbp-48h] BYREF
  __int128 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  _BYTE v18[8]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  Concurrency::details::_RefCounter *v21; // [rsp+B0h] [rbp+30h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  scheduler = (_QWORD *)Concurrency::task_options::get_scheduler((_QWORD *)a3, v14);
  v6 = *(_QWORD *)(a3 + 24);
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v21 = (Concurrency::details::_RefCounter *)v6;
  if ( !v6 )
    v6 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v6, scheduler);
  Concurrency::cancellation_token::_Clear(&v21);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v7 = (size_t *)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                     (Concurrency::details::_TaskCreationCallstack *)v18,
                     (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v8 = 1;
  }
  else
  {
    v16 = 0LL;
    v17 = 0LL;
    v15 = retaddr;
    v7 = (size_t *)&v15;
    v8 = 2;
  }
  Concurrency::task<unsigned char>::_SetTaskCreationCallstack(a1, v7);
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    std::vector<void *>::_Tidy((__int64)&v16);
  }
  if ( (v8 & 1) != 0 )
    std::vector<void *>::_Tidy((__int64)v19);
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(i + *a1 + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 352), 0);
  v10 = (Concurrency::details::_Task_impl_base *)*a1;
  v11 = (Concurrency::details::_RefCounter *)operator new(0x20uLL);
  v21 = v11;
  *(_QWORD *)v11 = &off_1802904B8;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    (_QWORD *)v11 + 1,
    a1);
  *v12 = (__int64 (__fastcall **)(_QWORD, __int64))&off_1802904C8;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v10, v12, 0);
  return a1;
}
