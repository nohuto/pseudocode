/*
 * XREFs of ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800352B8
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x18002E084 (--$_Destroy_range@V-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXP.c)
 *     ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180039CC8 (-CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003DB00 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003E020 (-GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180046650 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180046870 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800476E8 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ @ 0x18004A410 (-ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004CD60 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x18004FF08 (-erase@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceInfo.c)
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180050900 (-get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     _SystemSettings::Accessibility::CBrailleAddDeviceSetting::Invoke_::_1_::dtor$4 @ 0x18025E2DC (_SystemSettings--Accessibility--CBrailleAddDeviceSetting--Invoke_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$0 @ 0x18025E678 (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleModifyDeviceSetting::ResetFields_::_1_::dtor$0 @ 0x18025FD93 (_SystemSettings--Accessibility--CBrailleModifyDeviceSetting--ResetFields_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry_::_1_::dtor$5 @ 0x18025FF2A (_SystemSettings--Accessibility--CBrailleLogicSingleton--LoadDeviceFromRegistry_--_1_--dtor$5.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry_::_1_::dtor$1 @ 0x180260654 (_SystemSettings--Accessibility--CBrailleLogicSingleton--UpdateConfigurationInRegist_ea_180260654.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(
        SystemSettings::Accessibility::BrailleDeviceInfo *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
