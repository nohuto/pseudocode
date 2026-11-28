/*
 * XREFs of ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D728
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A6640 (Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A67C8 (Concurrency--task_bool_--task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1800A6CB4 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___ @ 0x1800A6F70 (Concurrency--task_bool_--_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___.c)
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1800A769C (_lambda_df74089869ae7ecb512fdcb150aae3e8_--__lambda_df74089869ae7ecb512fdcb150aae3e8_.c)
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x18022F9A0 (Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x180231EF8 (--0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x180232518 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x1802326DC (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x1802328E4 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 *     ??1cancellation_token@pplx@@QEAA@XZ @ 0x180232954 (--1cancellation_token@pplx@@QEAA@XZ.c)
 *     ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x18023297C (--1cancellation_token_source@pplx@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180232A94 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18023981C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18023BE00 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18023BF18 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x18023CD8C (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall pplx::details::_RefCounterBase::_Release(pplx::details::_RefCounterBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    (*(void (__fastcall **)(pplx::details::_RefCounterBase *))(*(_QWORD *)this + 8LL))(this);
  return v1;
}
