/*
 * XREFs of ??$Read@F@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z
 * Callers:
 *     ??$BasicTypeField@V?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z
 *     ??$DeserializeElements@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@9@@bond@@YAXAEAV?$nullable@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@0@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callees:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z
 */

__int16 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::Read<short>(bond::InputBuffer *a1, _WORD *a2)
{
  __int16 result; // ax
  unsigned __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  bond::InputBuffer::ReadVariableUnsigned<unsigned short>(a1, &v4);
  result = -(v4 & 1);
  *a2 = result ^ (v4 >> 1);
  return result;
}
