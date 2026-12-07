/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__(
        SystemSettings::DataModel::CHighContrastHelper *a1)
{
  SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__);
}
