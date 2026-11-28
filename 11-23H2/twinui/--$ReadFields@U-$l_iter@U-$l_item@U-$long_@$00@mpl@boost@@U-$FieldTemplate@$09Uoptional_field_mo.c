/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E4174
 * Callers:
 *     ??$_Apply@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$bonded@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E4FA4 (--$_Apply@V-$To@V-$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V-$Req.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180298ED0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x180299FC8 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B02C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E4B98 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::ShellHandwriting,bool,0,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::ShellHandwriting::Schema::s_isEnabled_metadata>,boost::mpl::l_end>>,bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>>>(
        bond::InputBuffer **a1,
        __int64 a2,
        unsigned __int8 *a3,
        int *a4,
        __int64 a5)
{
  bond::InputBuffer *v8; // r8
  __int64 result; // rax

  do
  {
    if ( *(_WORD *)a3 == 10 )
    {
      if ( *a4 == 2 )
      {
        v8 = *a1;
        if ( *((_DWORD *)v8 + 6) == *((_DWORD *)v8 + 8) )
          bond::InputBuffer::EofException(v8, 1);
        **(_BYTE **)(a5 + 8) = *(_BYTE *)((unsigned int)(*((_DWORD *)v8 + 8))++ + *((_QWORD *)v8 + 2));
        goto LABEL_8;
      }
    }
    else if ( *(_WORD *)a3 > 0xAu )
    {
      break;
    }
    if ( (unsigned int)*a4 <= 1 )
      break;
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::ShellHandwriting,bool,0,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::ShellHandwriting::Schema::s_isEnabled_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>>>(
      a1,
      a2,
      *(unsigned __int16 *)a3,
      (unsigned int)*a4,
      a5);
LABEL_8:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1, a4, a3);
  }
  while ( *(_WORD *)a3 <= 0xAu && (unsigned int)*a4 > 1 );
  while ( 1 )
  {
    result = (unsigned int)*a4;
    if ( (unsigned int)result <= 1 )
      break;
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1, result);
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1, a4, a3);
  }
  return result;
}
