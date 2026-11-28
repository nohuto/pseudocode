/*
 * XREFs of ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800DE230
 * Callers:
 *     ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800DE010 (-GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE6B0 (-get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800DDF38 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this)
{
  char *v1; // rdi
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v4; // rax

  v1 = (char *)this + 272;
  if ( !*((_BYTE *)this + 272) )
  {
    if ( SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() )
    {
      Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
        (char *)Current + 40,
        ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      *v1 = 1;
      v4 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *, SystemSettings::DataModel::CTimeZoneSetAutoSetting *))(*(_QWORD *)v4 + 64LL))(
        v4,
        this);
    }
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      (char *)g_TimeZoneLogicSingleton,
      ((unsigned __int64)this + 240) & -(__int64)(this != 0LL));
  }
  return *v1;
}
