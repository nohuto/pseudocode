/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BI@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BI@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1801F1234
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BI@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BI@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1801F05EC (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@U-$FieldTemplate@$0BE@Uoptional_field_.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180062F24 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1801ECFBC (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@.c)
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,24,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata>,bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
        __int64 *a1,
        unsigned __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( a3 == 20 && (unsigned int)(a4 - 10) > 3 )
    return bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             20,
             a2,
             a4,
             a5,
             *a1);
  bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)*a1, a4);
  return 0;
}
