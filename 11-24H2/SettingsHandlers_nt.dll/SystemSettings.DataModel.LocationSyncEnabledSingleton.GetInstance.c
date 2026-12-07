/*
 * XREFs of ?GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 * Callers:
 *     ??0CFindMyDeviceUsageInformation@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ
 *     ??1CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ
 *     ?SetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::LocationSyncEnabledSingleton *SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance(
        void)
{
  if ( __TSS0__1__GetInstance_LocationSyncEnabledSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_LocationSyncEnabledSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA);
    if ( __TSS0__1__GetInstance_LocationSyncEnabledSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&`SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance'::`2'::s_instance);
      `SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance'::`2'::s_instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(`SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_LocationSyncEnabledSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA);
    }
  }
  return (struct SystemSettings::DataModel::LocationSyncEnabledSingleton *)&`SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance'::`2'::s_instance;
}
