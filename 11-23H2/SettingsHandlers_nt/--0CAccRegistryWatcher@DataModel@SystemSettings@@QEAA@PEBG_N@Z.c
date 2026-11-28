/*
 * XREFs of ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z @ 0x180053048
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x1800048E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180004A90 (SystemSettings--DataModel--_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x180004BF0 (SystemSettings--DataModel--_dynamic_initializer_for__g_OSKRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__ @ 0x180004C60 (SystemSettings--DataModel--_dynamic_initializer_for__g_allKeyboardRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x180005360 (SystemSettings--DataModel--_dynamic_initializer_for__g_MagnifierRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__ @ 0x180005A00 (SystemSettings--DataModel--_dynamic_initializer_for__g_NarratorRegistryWatcher__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x180005A30 (SystemSettings--DataModel--_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SpeakForMeRegistryWatcher__ @ 0x180005B70 (SystemSettings--DataModel--_dynamic_initializer_for__g_SpeakForMeRegistryWatcher__.c)
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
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
