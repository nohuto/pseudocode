/*
 * XREFs of ??1task_options@Concurrency@@QEAA@XZ @ 0x180232A94
 * Callers:
 *     Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf___ @ 0x1800A731C (Concurrency--task_bool_--then__lambda_755bcedd91b307734f2fe4b378b9bcdf___.c)
 *     _Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf____::_1_::dtor$0 @ 0x1800A737E (_Concurrency--task_bool_--then__lambda_755bcedd91b307734f2fe4b378b9bcdf____--_1_--dtor$0.c)
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x18022F9A0 (Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 *     _Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____::_1_::dtor$1 @ 0x18022FAC5 (_Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a____--_1_--dtor$1.c)
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z @ 0x1802357A0 (-InstallApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@PEBG0@Z.c)
 *     _CPenWorkspaceExperienceManager::InstallApp_::_1_::dtor$2 @ 0x1802358B9 (_CPenWorkspaceExperienceManager--InstallApp_--_1_--dtor$2.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18023981C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$4 @ 0x180239B77 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$4.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$9 @ 0x180239B9B (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$9.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D728 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_options::~task_options(Concurrency::task_options *this)
{
  pplx::details::_RefCounterBase *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (pplx::details::_RefCounterBase *)*((_QWORD *)this + 3);
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *((_QWORD *)this + 3) = 0LL;
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
