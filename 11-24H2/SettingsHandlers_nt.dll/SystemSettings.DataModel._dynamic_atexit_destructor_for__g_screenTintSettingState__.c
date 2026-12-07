/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_screenTintSettingState__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_screenTintSettingState__()
{
  std::_Ref_count_base *v0; // rbx

  v0 = qword_180409B78;
  if ( qword_180409B78 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)qword_180409B78 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
      std::_Ref_count_base::_Decwref(v0);
    }
  }
}
