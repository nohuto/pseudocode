/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180014DD0
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$4 @ 0x180235AA0 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$10 @ 0x18023B556 (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded_::_1_::dtor$0 @ 0x18023B568 (_SystemSettings--DataModel--CHighContrastTheme--_MakeSureThemeLoaded_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::LoadTheme_::_1_::dtor$2 @ 0x18023B57A (_SystemSettings--DataModel--CHighContrastTheme--LoadTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::PerformOperation_::_1_::dtor$1 @ 0x18023B58C (_SystemSettings--DataModel--CHighContrastHelper--PerformOperation_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::SetProperty_::_1_::dtor$2 @ 0x18023B5FC (_SystemSettings--DataModel--CHighContrastTheme--SetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme_::_1_::dtor$1 @ 0x18023B6BC (_SystemSettings--DataModel--CHighContrastHelper--_AddHCTheme_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded_::_1_::dtor$0 @ 0x18023B6F2 (_SystemSettings--DataModel--CHighContrastHelper--_MakeSureHCThemesLoaded_--_1_--dtor$0.c)
 *     _CLanguageSpecificOptionSingleton_CHandWritingData_::EnsureDataInstanceIsUpToDate_::_1_::dtor$0 @ 0x18023CBBE (_CLanguageSpecificOptionSingleton_CHandWritingData_--EnsureDataInstanceIsUpToDate_--_1_--dtor$0.c)
 *     _Windows::Foundation::Collections::Internal::NaiveSplitView_HSTRING_____unsigned_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_unsigned_int__Windows::Foundation::Collections::Internal::DefaultHashMapOptions_HSTRING_____unsigned_int_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_________::Force_::_1_::dtor$0 @ 0x18023E78C (_Windows--Foundation--Collections--Internal--NaiveSplitView_HSTRING_____unsigned_in_ea_18023E78C.c)
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::GetDataInstance_::_1_::dtor$2 @ 0x1802411B8 (_CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--GetDataInstance_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$0 @ 0x180243820 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor$0 @ 0x180244DC9 (_SystemSettings--Personalization--ThemeHelper--ReloadCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
    *this = 0LL;
  }
}
