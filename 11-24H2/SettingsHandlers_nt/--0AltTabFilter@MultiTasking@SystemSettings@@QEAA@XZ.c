/*
 * XREFs of ??0AltTabFilter@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18021FEC4
 * Callers:
 *     ??$Make@VAltTabFilter@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAltTabFilter@MultiTasking@SystemSettings@@@12@XZ @ 0x18021B180 (--$Make@VAltTabFilter@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VAlt.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800766B0 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800A4008 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::MultiTasking::AltTabFilter *__fastcall SystemSettings::MultiTasking::AltTabFilter::AltTabFilter(
        SystemSettings::MultiTasking::AltTabFilter *this)
{
  int v2; // ebx
  int v3; // eax
  unsigned int v4; // eax
  int v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *(_QWORD *)this = &SystemSettings::MultiTasking::AltTabFilter::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 216) = 0;
  *((_DWORD *)this + 55) = 0;
  wil::cloud_store::cloud_store((__int64)this + 224);
  v6 = 0;
  v7 = 4;
  if ( (int)SHWindowsPolicyGetValue(&POLID_MultiTaskingAltTabFilter, &v6, &v7) >= 0 && (v3 = v6) != 0 )
  {
    *((_BYTE *)this + 216) = 1;
    v4 = v3 - 1;
    v2 = 3;
    if ( v4 < 3 )
      v2 = v4;
  }
  else
  {
    *((_BYTE *)this + 216) = 0;
  }
  *((_DWORD *)this + 55) = v2;
  return this;
}
