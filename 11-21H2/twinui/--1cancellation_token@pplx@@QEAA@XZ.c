/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x18021BB10
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3____::_1_::dtor$2 @ 0x180217A3B (_Concurrency--task_void_--task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____::_1_::dtor$4 @ 0x180217B46 (_Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____--_1_--dtor$4.c)
 *     _Concurrency::task_bool_::task_bool___lambda_c9dead34403486f47b5ea5ae5f52ce77____::_1_::dtor$4 @ 0x180217C97 (_Concurrency--task_bool_--task_bool___lambda_c9dead34403486f47b5ea5ae5f52ce77____--_1_--dtor$4.c)
 *     _Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7____::_1_::dtor$3 @ 0x180217E71 (_Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7____--_1_--dtor$3.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$0 @ 0x18021AED6 (_Concurrency--task_options--task_options_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$3 @ 0x180223F1B (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$3.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180228448 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token::~cancellation_token(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *this;
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *this = 0LL;
}
