/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x180232954
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8____::_1_::dtor$4 @ 0x1800A6722 (_Concurrency--task_void_--task_void___lambda_df74089869ae7ecb512fdcb150aae3e8____--_1_--dtor$4.c)
 *     _Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce____::_1_::dtor$4 @ 0x1800A68AA (_Concurrency--task_bool_--task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce____--_1_--dtor$4.c)
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$3 @ 0x18022FAD1 (_Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____--_1_--dtor$3.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$0 @ 0x180231F5E (_Concurrency--task_options--task_options_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$3 @ 0x180239B6B (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$3.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D728 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token::~cancellation_token(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *this;
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *this = 0LL;
}
