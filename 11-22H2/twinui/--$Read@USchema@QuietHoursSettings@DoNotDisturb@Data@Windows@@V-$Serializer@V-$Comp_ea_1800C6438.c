/*
 * XREFs of ??$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800C6438
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800C5344 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1800C5344.c)
 * Callees:
 *     ??$Field@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z @ 0x1800C55F8 (--$Field@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@-$Serializer@V-$CompactBinaryWriter@VOutp.c)
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C56A8 (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serialize_ea_1800C56A8.c)
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1800C58CC (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMe.c)
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1803E7B14 (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 *     ?LengthEnd@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1803E7B84 (-LengthEnd@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings> const &>>::Read<Windows::Data::DoNotDisturb::QuietHoursSettings::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        unsigned __int8 **a1,
        __int64 a2,
        _QWORD **a3)
{
  char v5; // r11
  _QWORD *v6; // rcx
  _DWORD *v7; // rax

  if ( !*((_BYTE *)a3 + 8) )
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin(*a3, **a3);
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<bool>(
         a3,
         10LL,
         (__int64)&Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::s_isInitialized_metadata,
         *a1);
  if ( !v5 )
  {
    v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
           a3,
           20LL,
           (__int64)&Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::s_selectedProfile_metadata,
           (__int64)(*a1 + 8));
    if ( !v5 )
      v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<Windows::Data::DoNotDisturb::BoolWithMetadata>(
             a3,
             40LL);
  }
  v6 = *a3;
  v7 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v7;
  }
  else
  {
    ++*v7;
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthEnd(v6, *v6);
  }
  return v5;
}
