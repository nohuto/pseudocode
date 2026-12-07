/*
 * XREFs of ??0CLocationSyncEnabledSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 */

_QWORD *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::CLocationSyncEnabledSingleton(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)SystemSettings::DataModel::g_FindMyDeviceToggleSingleton);
  byte_18038A548 = 0;
  qword_18038A540 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton[0] = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  if ( !(unsigned int)_o__wcsicmp(
                        (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}",
                        (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
  {
    RtlSubscribeWnfStateChangeNotification(
      &SubscriptionHandle,
      WNF_SHEL_SETTINGS_CHANGED,
      0,
      SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback,
      SystemSettings::DataModel::g_FindMyDeviceToggleSingleton,
      0LL,
      0,
      0);
  }
  return SystemSettings::DataModel::g_FindMyDeviceToggleSingleton;
}
