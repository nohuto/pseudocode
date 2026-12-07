/*
 * XREFs of ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SpeakForMeRegistryWatcher__
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CAccRegistryWatcher *__fastcall SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::CAccRegistryWatcher *result; // rax

  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)this);
  *((_DWORD *)this + 44) = -1;
  *(_QWORD *)this = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  result = this;
  *((_QWORD *)this + 21) = a2;
  *((_BYTE *)this + 180) = 0;
  *((_QWORD *)this + 23) = 0LL;
  return result;
}
