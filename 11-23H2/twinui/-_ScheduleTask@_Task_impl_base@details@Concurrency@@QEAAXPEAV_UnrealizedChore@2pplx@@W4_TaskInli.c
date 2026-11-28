/*
 * XREFs of ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18023D7D8
 * Callers:
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1800A6A0C (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aa.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A6AB8 (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x18022F430 (Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18023D3E0 (-_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18023D52C (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     Custom::_RunChoreBridge @ 0x18023D390 (Custom--_RunChoreBridge.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask(__int64 a1, __int64 a2, int a3)
{
  try
  {
    if ( a3 == -1 )
      Custom::_RunChoreBridge(a2);
    else
      (***(void (__fastcall ****)(_QWORD, void (__fastcall *)(__int64), __int64))(a1 + 144))(
        *(_QWORD *)(a1 + 144),
        Custom::_RunChoreBridge,
        a2);
  }
  catch ( pplx::task_canceled )
  {
    return;
  }
  catch ( pplx::details::_Interruption_exception )
  {
    return;
  }
  catch ( ... )
  {
  }
}
