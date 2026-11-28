/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__ @ 0x1802D9FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18008E818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__()
{
  std::_Ref_count_base *v0; // rbx

  v0 = qword_1804098E8;
  if ( qword_1804098E8 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)qword_1804098E8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
      std::_Ref_count_base::_Decwref(v0);
    }
  }
}
