/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x180009DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__()
{
  InitializeCriticalSectionEx(&stru_180337AD0, 0, 0);
  dword_180337AF8 = 0;
  InitializeCriticalSectionEx(&stru_180337B00, 0, 0);
  qword_180337B28 = 0LL;
  qword_180337B38 = 0LL;
  qword_180337AC0 = (__int64)&qword_180337AB8;
  qword_180337AB8 = (__int64)&qword_180337AB8;
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton[0] = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  byte_180337B30 = 0;
  dword_180337B40 = -2147418113;
  qword_180337B50 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  byte_180337B58 = 0;
  if ( !(unsigned int)_o__wcsicmp(L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}", L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
    RtlSubscribeWnfStateChangeNotification(
      &SubscriptionHandle,
      WNF_SHEL_SETTINGS_CHANGED,
      0,
      SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback,
      SystemSettings::DataModel::g_FindMyDeviceToggleSingleton,
      0LL,
      0,
      0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__);
}
