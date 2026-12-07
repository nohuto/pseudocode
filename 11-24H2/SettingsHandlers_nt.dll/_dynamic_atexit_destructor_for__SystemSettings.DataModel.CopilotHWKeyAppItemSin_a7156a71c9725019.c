/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance___0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void dynamic_atexit_destructor_for__SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::s_instance___0()
{
  std::_Ref_count_base *v0; // rbx

  v0 = qword_18040EAB8;
  if ( qword_18040EAB8 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)qword_18040EAB8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
      std::_Ref_count_base::_Decwref(v0);
    }
  }
}
