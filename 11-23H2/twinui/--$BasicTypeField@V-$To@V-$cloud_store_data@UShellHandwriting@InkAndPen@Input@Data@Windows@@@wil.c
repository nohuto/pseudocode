/*
 * XREFs of ??$BasicTypeField@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1803E3140
 * Callers:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShellHandwriting@InkAndPen@Input@Data@Windows@@_N$0A@$1?s_isEnabled_metadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803E4B98 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UShe.c)
 * Callees:
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180291F0C (--$Skip@EV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180291F40 (--$Skip@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V-$Compa.c)
 *     ??$Skip@MV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180291F80 (--$Skip@MV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180291FBC (--$Skip@NV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802920A4 (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$CompactBinaryReader@VIn.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802920E0 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$CompactBinaryReader@VIn.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180298ED0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        __int64 a4,
        bond::InputBuffer *a5)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d

  if ( a3 > 8 )
  {
    v10 = a3 - 9;
    if ( !v10 )
    {
      bond::Skip<std::string,bond::CompactBinaryReader<bond::InputBuffer>>(a5);
      return 0;
    }
    v11 = v10 - 5;
    if ( !v11 )
      goto LABEL_11;
    v12 = v11 - 1;
    if ( !v12 )
      goto LABEL_10;
    v13 = v12 - 1;
    if ( !v13 )
      goto LABEL_10;
    v14 = v13 - 1;
    if ( !v14 )
      goto LABEL_10;
    if ( v14 == 1 )
      bond::Skip<std::wstring,bond::CompactBinaryReader<bond::InputBuffer>>(a5);
  }
  else
  {
    if ( a3 == 8 )
    {
      bond::Skip<double,bond::CompactBinaryReader<bond::InputBuffer>>(a5);
      return 0;
    }
    v5 = a3 - 2;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 == 1 )
                bond::Skip<float,bond::CompactBinaryReader<bond::InputBuffer>>(a5);
              return 0;
            }
          }
        }
LABEL_10:
        bond::Skip<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::CompactBinaryReader<bond::InputBuffer>>(
          (__int64)a5,
          a2);
        return 0;
      }
LABEL_11:
      bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>((__int64)a5);
      return 0;
    }
    if ( *((_DWORD *)a5 + 6) == *((_DWORD *)a5 + 8) )
      bond::InputBuffer::EofException(a5, 1);
    **(_BYTE **)(a4 + 8) = *(_BYTE *)((unsigned int)(*((_DWORD *)a5 + 8))++ + *((_QWORD *)a5 + 2));
  }
  return 0;
}
