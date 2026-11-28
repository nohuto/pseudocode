/*
 * XREFs of ??1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800359D4
 * Callers:
 *     ??_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800385C0 (--_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::~CBrailleRemoveDeviceSetting(
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 248);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *)((char *)this + 32));
}
