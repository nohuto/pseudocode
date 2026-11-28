/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCalendarGlobalToggleSingleton__ @ 0x180005C90
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800A3FCC (--0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCalendarGlobalToggleSingleton__()
{
  SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton(
    &SystemSettings::DataModel::g_PrivacyCalendarGlobalToggleSingleton,
    L"{D89823BA-7180-4B81-B50C-7E471E6121A3}");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCalendarGlobalToggleSingleton__);
}
