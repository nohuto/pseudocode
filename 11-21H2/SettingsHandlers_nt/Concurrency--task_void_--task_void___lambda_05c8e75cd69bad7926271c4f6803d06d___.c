/*
 * XREFs of Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800EDC7C
 * Callers:
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800EF0CC (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18005B30C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800620D4 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800621CC (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1800642C8 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
Concurrency::details::_Task_impl_base **__fastcall Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  void **v8; // rdx
  char v9; // bl
  void *v10; // rcx
  Concurrency::details::_Task_impl_base *v11; // rax
  __int64 v12; // rdx
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v14; // rbx
  void **v15; // rdx
  Concurrency::details::_Task_impl_base *v16; // rax
  __int128 v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h]
  void *v20; // [rsp+38h] [rbp-48h] BYREF
  __int128 v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+50h] [rbp-30h]
  char v23[8]; // [rsp+58h] [rbp-28h] BYREF
  char *v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+28h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v18 = 0LL;
  v5 = *(_QWORD *)(a3 + 8);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v5 = *(_QWORD *)(a3 + 8);
  }
  *(_QWORD *)&v18 = *(_QWORD *)a3;
  *((_QWORD *)&v18 + 1) = v5;
  v19 = *(_QWORD *)(a3 + 16);
  v6 = *(volatile signed __int32 **)(a3 + 24);
  if ( v6 )
    _InterlockedIncrement(v6 + 2);
  v7 = (__int64)v6;
  if ( !v6 )
    v7 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v7, &v18);
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v8 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                    (Concurrency::details::_TaskCreationCallstack *)v23,
                    (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
    v9 = 1;
    v10 = *v8;
  }
  else
  {
    v10 = retaddr;
    v21 = 0LL;
    v22 = 0LL;
    v20 = retaddr;
    v8 = &v20;
    v9 = 2;
  }
  v11 = *a1;
  *((_QWORD *)v11 + 40) = v10;
  v12 = (__int64)(v8 + 1);
  if ( (Concurrency::details::_Task_impl_base *)((char *)v11 + 328) != (Concurrency::details::_Task_impl_base *)v12 )
    std::vector<void *>::_Copy_assign((__int64)v11 + 328, v12);
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    if ( (_QWORD)v21 )
      std::_Deallocate<16,0>((char *)v21, (v22 - v21) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  if ( (v9 & 1) != 0 && v24 )
    std::_Deallocate<16,0>(v24, (v25 - (_QWORD)v24) & 0xFFFFFFFFFFFFFFF8uLL);
  for ( i = 0LL; i < 2; ++i )
    *((_BYTE *)*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(
    (Concurrency::details::_Task_impl_base *)((char *)*a1 + 352),
    0);
  v14 = *a1;
  v15 = (void **)operator new(0x20uLL);
  *v15 = &off_180262068;
  v15[1] = 0LL;
  v15[2] = 0LL;
  v16 = a1[1];
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)v16 + 2);
  v15[1] = *a1;
  v15[2] = a1[1];
  *v15 = &off_180262078;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v14, v15, 0);
  return a1;
}
