/*
 * XREFs of ?GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1802345EC
 * Callers:
 *     ??0CFindMyDeviceUsageInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x180232F88 (--0CFindMyDeviceUsageInformation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ @ 0x180233228 (--0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAA@XZ @ 0x18023337C (--1CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ @ 0x1802335C8 (--1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?SetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1802359D0 (-SetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F928 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     atexit @ 0x18005E12C (atexit.c)
 *     _Init_thread_footer @ 0x180061348 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800613B0 (_Init_thread_header.c)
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
