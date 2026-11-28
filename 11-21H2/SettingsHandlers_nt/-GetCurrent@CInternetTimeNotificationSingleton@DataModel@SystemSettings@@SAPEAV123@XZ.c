/*
 * XREFs of ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800E3030
 * Callers:
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E254C (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E2664 (--1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E2724 (--1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800E30C0 (-GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E31F8 (-Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E3268 (-Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E32D8 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E36D0 (-SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E3990 (-get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E3A00 (-get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@@12@XZ @ 0x1800E2308 (--$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent(
        void)
{
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v0; // rbx
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton **v1; // rax
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock);
  v0 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton;
  if ( !SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton )
  {
    v1 = (struct SystemSettings::DataModel::CInternetTimeNotificationSingleton **)Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInternetTimeNotificationSingleton,>(&v4);
    v0 = *v1;
    *v1 = 0LL;
    SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton = v0;
    v2 = v4;
    if ( v4 )
    {
      v4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      v0 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_pInternetTimeNotificationSingleton;
    }
  }
  LeaveCriticalSection(&SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock);
  return v0;
}
