/*
 * XREFs of ??$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z
 *     ??$Field@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z
 *     ?WriteStructBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings> const &>>::Read<Windows::Data::DoNotDisturb::QuietHoursSettings::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
        char **a1,
        __int64 a2,
        __int64 **a3)
{
  char v5; // di
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteStructBegin(
    (__int64)*a3,
    (__int64)Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<bool>(
         a3,
         0xAu,
         (__int64)Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::s_isInitialized_metadata,
         *a1);
  if ( !v5 )
  {
    v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::wstring>(
           a3,
           0x14u,
           (__int64)Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::s_selectedProfile_metadata,
           (__int64 *)*a1 + 1);
    if ( !v5 )
    {
      v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<Windows::Data::DoNotDisturb::BoolWithMetadata>(
             a3,
             0x28u,
             v6,
             (unsigned __int8 *)*a1 + 40);
    }
  }
  v7 = **a3;
  LOBYTE(v9) = *((_BYTE *)a3 + 8) != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v7, (char *)&v9);
  return v5;
}
