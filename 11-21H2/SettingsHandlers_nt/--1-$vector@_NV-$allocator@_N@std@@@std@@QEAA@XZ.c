/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x18002D4A4
 * Callers:
 *     _SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings_::_1_::dtor$3 @ 0x180236B0C (_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings--BrailleNotifica_ea_180236B0C.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_1__::_1_::dtor$12 @ 0x18023F956 (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_1__--_1_--dtor$12.c)
 *     _LanguageFeaturesRegistrar::VectorFromRange_enum_PayloadType_const____::_1_::dtor$0 @ 0x18023F9E6 (_LanguageFeaturesRegistrar--VectorFromRange_enum_PayloadType_const____--_1_--dtor$0.c)
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$7 @ 0x18023FCFA (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_18023FCFA.c)
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$8 @ 0x18023FD10 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_18023FD10.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU_::_1_::dtor$1 @ 0x180244C07 (_SystemSettings--Personalization--ThemeHelper--AddThemesToCollection_WithNewLayoutA_ea_180244C07.c)
 *     _SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings_::_1_::dtor$0 @ 0x1802464CE (_SystemSettings--Input--CInputTouchPadSingleton--GetSwipeSetFromSplitSwipeSettings_--_1_--dtor$0.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$3 @ 0x180247BE8 (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$3.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$4 @ 0x180247BFA (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$4.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$4 @ 0x180248A54 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_180248A54.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$6 @ 0x180248A66 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_180248A66.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$7 @ 0x180248A78 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_180248A78.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
