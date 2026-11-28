/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x1802323E4
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8____::_1_::dtor$4 @ 0x1800A65D2 (_Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8____--_1_--dtor$4.c)
 *     _Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce____::_1_::dtor$4 @ 0x1800A675A (_Concurrency--task_bool_--task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce____--_1_--dtor$4.c)
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$3 @ 0x18022F561 (_Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____--_1_--dtor$3.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$0 @ 0x1802319EE (_Concurrency--task_options--task_options_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$3 @ 0x1802395FB (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$3.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D1B8 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token::~cancellation_token(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *this;
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *this = 0LL;
}
