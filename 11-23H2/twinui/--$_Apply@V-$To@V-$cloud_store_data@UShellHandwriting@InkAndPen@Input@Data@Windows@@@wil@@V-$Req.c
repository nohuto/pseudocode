/*
 * XREFs of ??$_Apply@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$bonded@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E4FA4
 * Callers:
 *     ??$Deserialize@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@Z @ 0x1803E3428 (--$Deserialize@V-$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V-$Comp.c)
 * Callees:
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x180299FC8 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x18029A050 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18029B02C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E4174 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$09Uoptional_field_mo.c)
 */

char __fastcall bond::bonded<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>,bond::CompactBinaryReader<bond::InputBuffer> &>::_Apply<bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>>>(
        __int64 a1,
        _WORD *a2)
{
  bond::InputBuffer *v2; // rbx
  char v4; // dl
  __int64 v5; // rdx
  bond::InputBuffer *v7; // [rsp+30h] [rbp-20h] BYREF
  char v8; // [rsp+38h] [rbp-18h]
  unsigned __int8 v9; // [rsp+60h] [rbp+10h] BYREF
  int v10; // [rsp+68h] [rbp+18h] BYREF

  v2 = *(bond::InputBuffer **)(a1 + 32);
  v4 = *(_BYTE *)(a1 + 41);
  *(_BYTE *)(a1 + 40) = 0;
  v8 = v4;
  v7 = v2;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin((__int64)v2, v4);
  *a2 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v2, &v10, &v9);
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Input::InkAndPen::ShellHandwriting,bool,0,&private: static bond::Metadata const Windows::Data::Input::InkAndPen::ShellHandwriting::Schema::s_isEnabled_metadata>,boost::mpl::l_end>>,bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>>>(
    &v7,
    v5,
    &v9,
    &v10,
    (__int64)a2);
  if ( !v8 )
  {
    while ( v10 )
    {
      if ( v10 != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(v7, v10);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v7, &v10, &v9);
    }
  }
  return 0;
}
