/*
 * XREFs of ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z
 * Callers:
 *     ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_PenWorkspace__
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_Touchpad__
 * Callees:
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
        __int64 *a1,
        int *a2,
        int *a3,
        char *a4,
        struct _GUID *a5,
        unsigned __int16 *a6,
        unsigned int *a7)
{
  char v11; // r9
  int v12; // r8d
  int v13; // edx
  SystemSettings::NotificationsDataModel::TrayScaInfo *v14; // rax
  unsigned int v16; // [rsp+30h] [rbp-28h]
  struct _GUID v17; // [rsp+40h] [rbp-18h] BYREF
  SystemSettings::NotificationsDataModel::TrayScaInfo *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = (SystemSettings::NotificationsDataModel::TrayScaInfo *)operator new(
                                                                 88LL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v18 )
  {
    v11 = *a4;
    v12 = *a3;
    v13 = *a2;
    v16 = *a7;
    v17 = *a5;
    v14 = SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(v18, v13, v12, v11, &v17, a6, v16);
    Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>::Attach(a1, (__int64)v14);
    v18 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v18);
  return a1;
}
