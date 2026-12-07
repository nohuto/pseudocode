/*
 * XREFs of ??$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z
 *     ??$Field@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z
 *     ?LengthEnd@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings> const &>>::Read<Windows::Data::DoNotDisturb::QuietHoursSettings::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        unsigned __int8 **a1,
        __int64 a2,
        int ***a3)
{
  char v5; // r11
  __int64 v6; // r8
  int **v7; // rcx
  int *v8; // rax

  if ( !*((_BYTE *)a3 + 8) )
  {
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin((__int64)*a3, **a3);
  }
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<bool>(
         a3,
         10LL,
         (__int64)Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::s_isInitialized_metadata,
         *a1);
  if ( !v5 )
  {
    v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
           a3,
           20LL,
           (__int64)Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::s_selectedProfile_metadata,
           (__int64 **)*a1 + 1);
    if ( !v5 )
    {
      v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<Windows::Data::DoNotDisturb::BoolWithMetadata>(
             a3,
             40LL,
             v6,
             (__int64)(*a1 + 40));
    }
  }
  v7 = *a3;
  v8 = **a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v8;
  }
  else
  {
    ++*v8;
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthEnd((__int64)v7, *v7);
  }
  return v5;
}
