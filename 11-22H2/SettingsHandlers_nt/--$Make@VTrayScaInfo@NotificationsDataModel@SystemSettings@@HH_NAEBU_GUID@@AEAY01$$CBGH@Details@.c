/*
 * XREFs of ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800B7654
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_PenWorkspace__ @ 0x180006010 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconLi.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Notifications_SystemIconList_Touchpad__ @ 0x180006100 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Notifications_ea_180006100.c)
 *     ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B98C8 (--0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?Attach@?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@Z @ 0x1800B1BE8 (-Attach@-$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVTr.c)
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z @ 0x1800B7A04 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@PEBGI@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
        __int64 *a1,
        unsigned int *a2,
        unsigned int *a3,
        char *a4,
        struct _GUID *a5,
        unsigned __int16 *a6,
        unsigned int *a7)
{
  char v11; // r9
  unsigned int v12; // r8d
  unsigned int v13; // edx
  __int64 v14; // rax
  unsigned int v16; // [rsp+30h] [rbp-28h]
  struct _GUID v17; // [rsp+40h] [rbp-18h] BYREF
  SystemSettings::NotificationsDataModel::TrayScaInfo *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = (SystemSettings::NotificationsDataModel::TrayScaInfo *)operator new(
                                                                 0x58uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v18 )
  {
    v11 = *a4;
    v12 = *a3;
    v13 = *a2;
    v16 = *a7;
    v17 = *a5;
    v14 = SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(v18, v13, v12, v11, &v17, a6, v16);
    Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>::Attach(a1, v14);
    v18 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v18);
  return a1;
}
