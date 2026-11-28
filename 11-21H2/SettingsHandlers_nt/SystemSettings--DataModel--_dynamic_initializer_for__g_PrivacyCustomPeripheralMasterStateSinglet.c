/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180005D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334180, 0, 0);
  dword_1803341A8 = 0;
  InitializeCriticalSectionEx(&stru_1803341B0, 0, 0);
  qword_1803341D8 = 0LL;
  qword_1803341E8 = 0LL;
  qword_180334170 = (__int64)&qword_180334168;
  qword_180334168 = (__int64)&qword_180334168;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803341E0 = 0;
  dword_1803341F0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCustomPeripheralMasterStateSingleton__);
}
