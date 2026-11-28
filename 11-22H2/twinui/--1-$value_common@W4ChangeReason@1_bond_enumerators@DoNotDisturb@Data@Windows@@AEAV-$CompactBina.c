/*
 * XREFs of ??1?$value_common@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800CE9E8
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@UBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@1@@Z @ 0x1800C64E0 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$0BE@Uoptional_field_.c)
 *     ??1?$value@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800CE99C (--1-$value@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@AEAV-$CompactBinaryRead.c)
 * Callees:
 *     ??$Skip@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800C8AD8 (--$Skip@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V-$CompactBinaryReader@VIn.c)
 */

__int64 __fastcall bond::value_common<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,bond::CompactBinaryReader<bond::InputBuffer>>(
             *(_QWORD *)a1,
             a2);
  return result;
}
