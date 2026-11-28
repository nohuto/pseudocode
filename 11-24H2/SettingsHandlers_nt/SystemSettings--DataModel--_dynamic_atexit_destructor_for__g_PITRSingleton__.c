/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PITRSingleton__ @ 0x1802DA960
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PITRSingleton__()
{
  if ( qword_180409E38 )
    std::_Ref_count_base::_Decref(qword_180409E38);
}
