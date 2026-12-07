/*
 * XREFs of ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 *     ??$Field@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 * Callees:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 *     ??$Read@USchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$StaticParser@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z
 */

char __fastcall bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::DoNotDisturb::BoolWithMetadata>(
        __int64 *a1,
        unsigned __int8 *a2)
{
  char *v3; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+28h] [rbp-20h]

  if ( *(_WORD *)(*a1 + 16) == 2 && !*(_QWORD *)(*a1 + 8) )
  {
    return bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::DoNotDisturb::BoolWithMetadata>(
             a1,
             a2);
  }
  v3 = (char *)a2;
  v4 = 0;
  return bond::detail::ParserInheritance<Windows::Data::DoNotDisturb::BoolWithMetadata const &,bond::StaticParser<Windows::Data::DoNotDisturb::BoolWithMetadata const &>>::Read<Windows::Data::DoNotDisturb::BoolWithMetadata::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
           &v3,
           (__int64)a2,
           (__int64 **)a1);
}
