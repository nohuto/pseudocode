/*
 * XREFs of ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180228448
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___ @ 0x180217920 (Concurrency--task_void_--task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___.c)
 *     Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x180217A50 (Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     Concurrency::task_bool_::task_bool___lambda_c9dead34403486f47b5ea5ae5f52ce77___ @ 0x180217B58 (Concurrency--task_bool_--task_bool___lambda_c9dead34403486f47b5ea5ae5f52ce77___.c)
 *     Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x180217D40 (Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x1802193B8 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0___ @ 0x1802196FC (Concurrency--task_bool_--_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0___.c)
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x18021AE70 (--0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z.c)
 *     _lambda_c6a7bd911fd69d4a446a52b36a580423_::__lambda_c6a7bd911fd69d4a446a52b36a580423_ @ 0x18021AF2C (_lambda_c6a7bd911fd69d4a446a52b36a580423_--__lambda_c6a7bd911fd69d4a446a52b36a580423_.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18021B6D4 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x18021B898 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x18021BAA0 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 *     ??1cancellation_token@pplx@@QEAA@XZ @ 0x18021BB10 (--1cancellation_token@pplx@@QEAA@XZ.c)
 *     ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x18021BB38 (--1cancellation_token_source@pplx@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18021BC50 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180223B8C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180226610 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180226724 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x180227818 (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall pplx::details::_RefCounterBase::_Release(pplx::details::_RefCounterBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    (*(void (__fastcall **)(pplx::details::_RefCounterBase *))(*(_QWORD *)this + 8LL))(this);
  return v1;
}
