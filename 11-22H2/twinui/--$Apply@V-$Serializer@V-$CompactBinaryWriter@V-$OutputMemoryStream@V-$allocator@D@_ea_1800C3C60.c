/*
 * XREFs of ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800C3C60
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800C5454 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1800C5454.c)
 *     ??$marshal@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800CCAE8 (--$marshal@V-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@C.c)
 * Callees:
 *     ??$Apply@USchema@QuietMoment@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@QuietMoment@DoNotDisturb@Data@Windows@@@Z @ 0x1800C3AF4 (--$Apply@USchema@QuietMoment@DoNotDisturb@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@V-$.c)
 */

char __fastcall bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>>(
        __int64 **a1,
        __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+28h] [rbp-20h]

  if ( *((_WORD *)*a1 + 8) == 2 && !(*a1)[1] )
    return bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>>();
  v3 = a2;
  v4 = 0;
  return bond::StaticParser<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment> const &>::Apply<Windows::Data::DoNotDisturb::QuietMoment::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
           &v3,
           a1,
           2LL);
}
