/*
 * XREFs of ??1BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAA@XZ @ 0x180035028
 * Callers:
 *     _std::_Func_impl_no_alloc__lambda_a93fd5d323cddf26dd4d1ca52f070ee8__void_long_::_Do_call_::_1_::dtor$1 @ 0x18025CFFC (_std--_Func_impl_no_alloc__lambda_a93fd5d323cddf26dd4d1ca52f070ee8__void_long_--_Do_call_--_1_--.c)
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$1 @ 0x18025DC22 (__lambda_0cc237de0033270eed86e58b52897475_--operator()_--_1_--dtor$1.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice_::_1_::dtor$5 @ 0x18025E1A7 (_SystemSettings--Accessibility--CBrailleLogicSingleton--AddDevice_--_1_--dtor$5.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices_::_1_::dtor$3 @ 0x18025E370 (_SystemSettings--Accessibility--CBrailleLogicSingleton--EnumerateInstalledDevices_--_1_--dtor$3.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice_::_1_::dtor$4 @ 0x18025FFE1 (_SystemSettings--Accessibility--CBrailleLogicSingleton--RemoveDevice_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::OnSingletonInit_::_1_::dtor$5 @ 0x180260032 (_SystemSettings--Accessibility--CBrailleLogicSingleton--OnSingletonInit_--_1_--dtor$5.c)
 *     _SystemSettings::Speech::AddVoicesAction::HandleNotification_::_1_::dtor$0 @ 0x180267004 (_SystemSettings--Speech--AddVoicesAction--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::InstalledVoicesCollection::HandleNotification_::_1_::dtor$0 @ 0x180267119 (_SystemSettings--Speech--InstalledVoicesCollection--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged_::_1_::dtor$1 @ 0x180267939 (_SystemSettings--Speech--AddVoicesSingleton--NotifyVoiceSelectionChanged_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$1 @ 0x18026FCF5 (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_InitCoro$2_--.c)
 *     _SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$1 @ 0x1802708BA (_SystemSettings--Personalization--TextInput_PreviewControl--LoadPreviewImageStreamAsync$_InitCor.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$1 @ 0x1802713CB (_SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreview_ea_1802713CB.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::BrailleSettingNotificationItem::~BrailleSettingNotificationItem(
        SystemSettings::Accessibility::BrailleSettingNotificationItem *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
