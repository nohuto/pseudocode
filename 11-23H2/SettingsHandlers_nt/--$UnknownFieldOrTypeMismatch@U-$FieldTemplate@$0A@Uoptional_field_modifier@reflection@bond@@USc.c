/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$0A@$1?s_hour_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$0A@$1?s_hour_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@@Z @ 0x18005B200
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$0A@$1?s_hour_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$00$1?s_minute_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$0A@$1?s_hour_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$00$1?s_minute_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@@Z @ 0x18005A15C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0A@Uoptional_field_m.c)
 * Callees:
 *     ??$BasicTypeField@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x180058B60 (--$BasicTypeField@V-$To@UScheduleTime@BlueLightReduction@Data@Windows@@V-$RequiredFieldValiadato.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180062F24 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::ScheduleTime,signed char,0,&private: static bond::Metadata const Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_hour_metadata>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
        bond::InputBuffer **a1,
        __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( !a3 && (unsigned int)(a4 - 10) > 3 )
    return bond::detail::BasicTypeField<bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             0,
             a2,
             a4,
             a5,
             *a1);
  bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1);
  return 0;
}
