/*
 * XREFs of ??0?$CSingletonHelper@W4AccessibilitySettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180093C04
 * Callers:
 *     ?GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x180096F9C (-GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ @ 0x180054EA4 (--0-$unordered_set@PEAVCCallback@-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibilitySettings>::CSingletonHelper<enum SystemSettings::DataModel::AccessibilitySettings>()
{
  `SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance'::`2'::s_instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_18040E018 = 0;
  qword_18040E020 = 0LL;
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>>((__int64)&unk_18040E038);
  word_18040E078 = 0;
  byte_18040E07A = 0;
  InitializeCriticalSectionEx(&stru_18040E080, 0, 0);
  dword_18040E0A8 = 0;
  InitializeCriticalSectionEx(&stru_18040E0B0, 0, 0);
  qword_18040E0D8 = 0LL;
  byte_18040E0E0 = 0;
  qword_18040E0E8 = 0LL;
  dword_18040E0F0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  return &`SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance'::`2'::s_instance;
}
