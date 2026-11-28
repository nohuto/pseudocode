/*
 * XREFs of ??@c50347eb4026668b36c70f1df240a49f@ @ 0x1803E72A4
 * Callers:
 *     ??$_Apply@V?$To@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$bonded@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E52DC (--$_Apply@V-$To@V-$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V-$.c)
 * Callees:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@$0GI@$1?s_appTools_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@$0GI@$1?s_appTools_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800C8CA0 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@UR.c)
 *     ??$Skip@_NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180292704 (--$Skip@_NV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@V.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18029A538 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ??$DeserializeContainer@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$nullable@_NUno_allocator@detail@bond@@$00@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803E3A5C (--$DeserializeContainer@V-$nullable@_NUno_allocator@detail@bond@@$00@bond@@V-$value@_NAEAV-$Comp.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ___c50347eb4026668b36c70f1df240a49f_(
        bond::InputBuffer **a1,
        __int64 a2,
        unsigned __int8 *a3,
        int *a4,
        __int64 a5)
{
  bond::InputBuffer *v9; // [rsp+30h] [rbp-28h] BYREF
  char v10; // [rsp+38h] [rbp-20h]
  bond::InputBuffer *v11; // [rsp+40h] [rbp-18h]
  char v12; // [rsp+48h] [rbp-10h]

  do
  {
    if ( *(_WORD *)a3 == 10 )
    {
      if ( *a4 == 11 )
      {
        v11 = *a1;
        v12 = 0;
        v9 = v11;
        v10 = 0;
        bond::DeserializeContainer<bond::nullable<bool,bond::detail::no_allocator,1>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
          *(_QWORD *)(a5 + 8),
          (__int64)&v9,
          v11);
        if ( v10 )
          bond::Skip<bool,bond::CompactBinaryReader<bond::InputBuffer>>(v9);
        goto LABEL_9;
      }
    }
    else if ( *(_WORD *)a3 > 0xAu )
    {
      return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,bond::detail::no_allocator,1>,4,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_handwritingPanelLineHeight_metadata>,boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<std::wstring,std::allocator<unsigned short>,1>,16,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_handwritingPanelFont_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<40,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::detail::no_allocator,1>,64,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_showHandwritingPanelBehavior_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<50,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<bool,bond::detail::no_allocator,1>,76,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_allowHandwritingPanelOnTap_metadata>,boost::mpl::l_end>>>>>,bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>>>(
               a1,
               a2,
               a3,
               a4,
               a5);
    }
    if ( (unsigned int)*a4 <= 1 )
      return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,bond::detail::no_allocator,1>,4,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_handwritingPanelLineHeight_metadata>,boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<std::wstring,std::allocator<unsigned short>,1>,16,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_handwritingPanelFont_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<40,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::detail::no_allocator,1>,64,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_showHandwritingPanelBehavior_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<50,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<bool,bond::detail::no_allocator,1>,76,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_allowHandwritingPanelOnTap_metadata>,boost::mpl::l_end>>>>>,bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>>>(
               a1,
               a2,
               a3,
               a4,
               a5);
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<40,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerSettings,std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,104,&private: static bond::Metadata const Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>>(a1);
LABEL_9:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1, a4, a3);
  }
  while ( *(_WORD *)a3 <= 0xAu && (unsigned int)*a4 > 1 );
  return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,bond::detail::no_allocator,1>,4,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_handwritingPanelLineHeight_metadata>,boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<std::wstring,std::allocator<unsigned short>,1>,16,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_handwritingPanelFont_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<40,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::detail::no_allocator,1>,64,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_showHandwritingPanelBehavior_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<50,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::InkPlatformSettings,bond::nullable<bool,bond::detail::no_allocator,1>,76,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_allowHandwritingPanelOnTap_metadata>,boost::mpl::l_end>>>>>,bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>>>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
