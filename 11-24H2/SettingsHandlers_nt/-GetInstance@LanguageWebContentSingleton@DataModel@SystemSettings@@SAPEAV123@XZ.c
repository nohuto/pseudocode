/*
 * XREFs of ?GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18013F3C8
 * Callers:
 *     ??0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18013F12C (--0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CLanguageWebContentControlSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18013F1C4 (--1CLanguageWebContentControlSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?SetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013F550 (-SetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F928 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     atexit @ 0x18005E12C (atexit.c)
 *     _Init_thread_footer @ 0x180061348 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800613B0 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::LanguageWebContentSingleton *SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance(
        void)
{
  if ( __TSS0__1__GetInstance_LanguageWebContentSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_LanguageWebContentSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA);
    if ( __TSS0__1__GetInstance_LanguageWebContentSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&`SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance'::`2'::s_instance);
      `SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance'::`2'::s_instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(`SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_LanguageWebContentSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA);
    }
  }
  return (struct SystemSettings::DataModel::LanguageWebContentSingleton *)&`SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance'::`2'::s_instance;
}
