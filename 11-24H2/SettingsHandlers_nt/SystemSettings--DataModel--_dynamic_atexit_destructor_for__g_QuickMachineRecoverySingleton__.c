/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_QuickMachineRecoverySingleton__ @ 0x1802DAA50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_QuickMachineRecoverySingleton__()
{
  if ( qword_180409F28 )
    std::_Ref_count_base::_Decref(qword_180409F28);
}
