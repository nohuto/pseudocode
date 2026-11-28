/*
 * XREFs of ??1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C5B7C
 * Callers:
 *     ??_ECMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C61B0 (--_ECMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006DA7C (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::~CMagnifierLensSizeSetting(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this)
{
  RTL_SRWLOCK *v2; // rdx

  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSettingBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 160);
  *((_QWORD *)this + 20) = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable';
  if ( *((_BYTE *)this + 201) )
  {
    *((_BYTE *)this + 201) = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      *(_QWORD *)(*((_QWORD *)this + 11) + 24LL),
      v2);
  }
  SystemSettings::DataModel::CSettingBase::~CSettingBase(this, (volatile int *)v2);
}
