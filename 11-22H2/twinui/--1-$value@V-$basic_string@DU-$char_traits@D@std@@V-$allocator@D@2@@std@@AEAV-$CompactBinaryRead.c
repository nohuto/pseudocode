/*
 * XREFs of ??1?$value@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180296E80
 * Callers:
 *     ??$BasicTypeField@V?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800C3D4C (--$BasicTypeField@V-$To@UBoolWithMetadata@Notifications@Data@Windows@@V-$RequiredFieldValiadator.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800C4018 (--$BasicTypeField@V-$To@V-$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800C421C (--$BasicTypeField@V-$To@V-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800C4454 (--$BasicTypeField@V-$To@V-$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V-$Re.c)
 * Callees:
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180292614 (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$CompactBinaryReader@VIn.c)
 */

__int64 __fastcall bond::value<std::string,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<std::string,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::string,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
