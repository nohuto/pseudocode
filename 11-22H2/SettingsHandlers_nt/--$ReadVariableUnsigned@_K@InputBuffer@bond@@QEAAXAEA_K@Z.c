/*
 * XREFs of ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x18005AA68
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x180058DC0 (--$BasicTypeField@V-$To@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Win.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBlueLightReductionState@BlueLightReduction@Data@Windows@@_K$07$1?s_timestampUTC_metadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@UBlueLightReductionState@BlueLightReduction@Data@Windows@@_N$0BA@$1?s_isSupported_metadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBlueLightReductionState@BlueLightReduction@Data@Windows@@_K$07$1?s_timestampUTC_metadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@UBlueLightReductionState@BlueLightReduction@Data@Windows@@_N$0BA@$1?s_isSupported_metadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x18005A244 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0BE@Uoptional_field_.c)
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005AFE0 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180062F24 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801ED760 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801EEACC (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x180062630 (-Read@-$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>(
        bond::InputBuffer *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((unsigned int *)this + 8);
  if ( *((unsigned int *)this + 6) <= (unsigned __int64)(v4 + 9) )
    return bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(this, a2);
  v5 = *((_QWORD *)this + 2);
  v6 = *(char *)(v5 + v4);
  v7 = v5 + 1 + v4;
  result = v6 & 0x7F;
  v9 = v7;
  *a2 = result;
  if ( v6 >= 0x80 )
  {
    result = bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(&v9, a2);
    LODWORD(v7) = v9;
  }
  *((_DWORD *)this + 8) = v7 - *((_DWORD *)this + 4);
  return result;
}
