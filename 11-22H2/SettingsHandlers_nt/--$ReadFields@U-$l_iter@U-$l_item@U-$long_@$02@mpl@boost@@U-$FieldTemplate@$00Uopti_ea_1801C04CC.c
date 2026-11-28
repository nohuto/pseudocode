/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$00$1?s_snapAssistEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$01Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$01$1?s_snapAssistFlyoutEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$02Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$02$1?s_showSnapGroupsInSwitchers_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$00$1?s_snapAssistEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$01Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$01$1?s_snapAssistFlyoutEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$02Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$02$1?s_showSnapGroupsInSwitchers_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x1801C04CC
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801BF490 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801BF490.c)
 * Callees:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1801BF6DC (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMe.c)
 */

char __fastcall bond::StaticParser<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows> const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<1,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::SnapWindows,bool,1,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<2,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::SnapWindows,bool,2,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<3,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::SnapWindows,bool,3,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata>,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        __int64 a1,
        __int64 a2,
        _DWORD ***a3)
{
  char result; // al
  _DWORD ***v5; // r11
  _DWORD ***v6; // r11

  result = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<bool>(
             a3,
             1LL,
             (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata,
             (unsigned __int8 *)(*(_QWORD *)a1 + 1LL));
  if ( !result )
  {
    result = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<bool>(
               v5,
               2LL,
               (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata,
               (unsigned __int8 *)(*(_QWORD *)a1 + 2LL));
    if ( !result )
      return bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<bool>(
               v6,
               3LL,
               (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata,
               (unsigned __int8 *)(*(_QWORD *)a1 + 3LL));
  }
  return result;
}
