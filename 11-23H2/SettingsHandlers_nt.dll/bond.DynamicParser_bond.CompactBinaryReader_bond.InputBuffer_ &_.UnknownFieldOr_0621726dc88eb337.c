/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$0A@$1?s_virtualDesktopsTaskbarFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$0A@$1?s_virtualDesktopsTaskbarFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@1@@Z
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$0A@$1?s_virtualDesktopsTaskbarFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$00$1?s_virtualDesktopsAltTabFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$0A@$1?s_virtualDesktopsTaskbarFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@E$00$1?s_virtualDesktopsAltTabFilter_metadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@1@@Z
 * Callees:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::MultiTaskDesktop,unsigned char,0,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>>>(
        bond::InputBuffer **a1,
        __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( !a3 && (unsigned int)(a4 - 10) > 3 )
  {
    return bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             0,
             a2,
             a4,
             a5,
             *a1);
  }
  bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1, a4);
  return 0;
}
