/*
 * XREFs of ??1task_options@Concurrency@@QEAA@XZ
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$1
 *     _Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf____::_1_::dtor$0
 *     _CPenWorkspaceExperienceManager::InstallApp_::_1_::dtor$2
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$4
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$9
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 *     Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf___
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_options::~task_options(Concurrency::task_options *this)
{
  pplx::details::_RefCounterBase *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (pplx::details::_RefCounterBase *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    pplx::details::_RefCounterBase::_Release(v2);
  }
  *((_QWORD *)this + 3) = 0LL;
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
