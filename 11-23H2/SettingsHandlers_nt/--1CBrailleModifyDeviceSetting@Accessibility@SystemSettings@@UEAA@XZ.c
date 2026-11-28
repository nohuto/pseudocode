/*
 * XREFs of ??1CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800358BC
 * Callers:
 *     ??_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18003850C (--_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::~CBrailleModifyDeviceSetting(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 280);
  std::wstring::_Tidy_deallocate((__int64)this + 248);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)((char *)this + 32));
}
