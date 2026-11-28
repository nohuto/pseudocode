/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180005E20
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEBG@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A23BC (--0-$CSingletonHelper@PEBG@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::CSingletonHelper<unsigned short const *>();
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCustomPeripheralMasterStateSingleton__);
}
