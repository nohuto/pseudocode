/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$00$1?s_snapAssistEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$01Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$01$1?s_snapAssistFlyoutEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$02Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$02$1?s_showSnapGroupsInSwitchers_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$00$1?s_snapAssistEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$01Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$01$1?s_snapAssistFlyoutEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$02Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$02$1?s_showSnapGroupsInSwitchers_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@@Z @ 0x1801C0450
 * Callers:
 *     ??$Apply@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@SnapWindows@MultiTasking@Settings@Data@Windows@@@Z @ 0x1801BEC04 (--$Apply@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V-$Serializer@V-$CompactBinaryW.c)
 * Callees:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1801BF650 (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@.c)
 */

char __fastcall bond::StaticParser<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows> const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<1,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::SnapWindows,bool,1,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<2,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::SnapWindows,bool,2,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<3,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::SnapWindows,bool,3,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata>,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
        __int64 a1,
        __int64 a2,
        __int64 **a3)
{
  char result; // al

  result = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<bool>(
             a3,
             1u,
             (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata,
             (char *)(*(_QWORD *)a1 + 1LL));
  if ( !result )
  {
    result = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<bool>(
               a3,
               2u,
               (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata,
               (char *)(*(_QWORD *)a1 + 2LL));
    if ( !result )
      return bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<bool>(
               a3,
               3u,
               (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata,
               (char *)(*(_QWORD *)a1 + 3LL));
  }
  return result;
}
