/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x1800048E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z @ 0x180053048 (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__(
        __int64 a1,
        __int64 a2,
        bool a3)
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180383820,
    L"Software\\Microsoft\\Accessibility\\CursorIndicator",
    a3);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__);
}
