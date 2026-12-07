/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@$1?s_displayName_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@$1?s_displayName_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@@Z
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@$1?s_displayName_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0CA@$1?s_imagePath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0EA@$1?s_iconPath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@$1?s_displayName_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0CA@$1?s_imagePath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActionsCache@Input@Data@Windows@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0EA@$1?s_iconPath_metadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@@Z
 * Callees:
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActionsCache,std::wstring,0,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata>,bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>>(
        __int64 *a1,
        unsigned __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( a3 == 10 && (unsigned int)(a4 - 10) > 3 )
  {
    return bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             10,
             a2,
             a4,
             a5,
             *a1);
  }
  bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)*a1, a4);
  return 0;
}
