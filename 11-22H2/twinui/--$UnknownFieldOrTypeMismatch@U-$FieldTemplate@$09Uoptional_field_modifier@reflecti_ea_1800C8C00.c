/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800C8C00
 * Callers:
 *     ??@22e37590de9b09f32418d95f53123bfa@ @ 0x1800CED14 (--@22e37590de9b09f32418d95f53123bfa@.c)
 *     ??@8a705d6ac424fc1c4624687823d5f923@ @ 0x1800CEF04 (--@8a705d6ac424fc1c4624687823d5f923@.c)
 * Callees:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800C4454 (--$BasicTypeField@V-$To@V-$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V-$Re.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B59C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,bool,0,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_isInitialized_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>>>(
        bond::InputBuffer **a1,
        unsigned __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( a3 == 10 && (unsigned int)(a4 - 10) > 3 )
    return bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             10,
             a2,
             a4,
             a5,
             *a1);
  bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1);
  return 0;
}
