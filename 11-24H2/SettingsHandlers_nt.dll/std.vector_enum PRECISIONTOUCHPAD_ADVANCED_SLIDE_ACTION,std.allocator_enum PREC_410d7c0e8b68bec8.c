/*
 * XREFs of ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z
 *     ??1?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@XZ
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z
 *     _std::_Parser_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Parser_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0
 *     _std::_Parser_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short___::_Parser_unsigned_short_const___unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$1
 *     _SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU_::_1_::dtor$1
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$4
 *     _Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers_::_1_::dtor$0
 *     _Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers_::_1_::dtor$1
 *     std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd___
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rdx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 16) - (_QWORD)v2;
    Block = v2;
    v4 = v3 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v4);
      v2 = Block;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
