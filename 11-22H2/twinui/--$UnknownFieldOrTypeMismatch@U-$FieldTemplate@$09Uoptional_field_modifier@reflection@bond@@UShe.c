/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E4F78
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E4554 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$09Uoptional_field_mo.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B59C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1803E3520 (--$BasicTypeField@V-$To@V-$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil.c)
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::ShellHandwriting,bool,0,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::ShellHandwriting::Schema::s_isEnabled_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>>>(
        bond::InputBuffer **a1,
        unsigned __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( a3 == 10 && (unsigned int)(a4 - 10) > 3 )
    return bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             (__int64)a1,
             a2,
             a4,
             a5,
             *a1);
  bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1, a4);
  return 0;
}
