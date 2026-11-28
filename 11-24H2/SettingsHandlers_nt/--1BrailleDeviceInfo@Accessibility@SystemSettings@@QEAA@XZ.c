/*
 * XREFs of ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180077628
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x180072AF4 (--$_Destroy_range@V-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXP.c)
 *     ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18007A1A4 (-CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007DFB0 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007E4C0 (-GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180087DB0 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180087FC0 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x180088F74 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ @ 0x18008B774 (-ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E070 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x180090398 (-erase@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceInfo.c)
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180090D40 (-get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     _SystemSettings::Accessibility::CBrailleAddDeviceSetting::Invoke_::_1_::dtor$4 @ 0x1802B794E (_SystemSettings--Accessibility--CBrailleAddDeviceSetting--Invoke_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$0 @ 0x1802B7CBB (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleModifyDeviceSetting::ResetFields_::_1_::dtor$0 @ 0x1802B805F (_SystemSettings--Accessibility--CBrailleModifyDeviceSetting--ResetFields_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry_::_1_::dtor$5 @ 0x1802B8208 (_SystemSettings--Accessibility--CBrailleLogicSingleton--LoadDeviceFromRegistry_--_1_--dtor$5.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry_::_1_::dtor$1 @ 0x1802B88BD (_SystemSettings--Accessibility--CBrailleLogicSingleton--UpdateConfigurationInRegistry_--_1_--dto.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(void **this)
{
  std::wstring::_Tidy_deallocate(this + 12);
  std::wstring::_Tidy_deallocate(this + 8);
  std::wstring::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
