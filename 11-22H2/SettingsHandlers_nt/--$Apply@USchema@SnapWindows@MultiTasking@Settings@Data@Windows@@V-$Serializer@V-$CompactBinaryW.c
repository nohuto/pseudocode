/*
 * XREFs of ??$Apply@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@SnapWindows@MultiTasking@Settings@Data@Windows@@@Z @ 0x1801BEC04
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801BECDC (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801BECDC.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800D6498 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ?WriteStructBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800DB808 (-WriteStructBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@.c)
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1801BF650 (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$00$1?s_snapAssistEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$01Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$01$1?s_snapAssistFlyoutEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$02Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$02$1?s_showSnapGroupsInSwitchers_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$00$1?s_snapAssistEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$01Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$01$1?s_snapAssistFlyoutEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$02Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$02$1?s_showSnapGroupsInSwitchers_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@@Z @ 0x1801C0450 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@U-$FieldTemplate@$00Uoptional_field_mo.c)
 */

char __fastcall bond::StaticParser<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows> const &>::Apply<Windows::Data::Settings::MultiTasking::SnapWindows::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
        _QWORD *a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 v5; // rdx
  char v6; // di
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteStructBegin(
    (__int64)*a2,
    (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::metadata,
    *((_BYTE *)a2 + 8));
  v6 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<bool>(
         a2,
         0LL,
         &Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_aeroSnapEnabled_metadata,
         *a1);
  if ( !v6 )
    v6 = bond::StaticParser<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows> const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<1,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::SnapWindows,bool,1,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<2,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::SnapWindows,bool,2,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<3,bond::reflection::optional_field_modifier,Windows::Data::Settings::MultiTasking::SnapWindows,bool,3,&private: static bond::Metadata const Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata>,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
           a1,
           v5,
           a2);
  v7 = **a2;
  LOBYTE(v9) = *((_BYTE *)a2 + 8) != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v7, (char *)&v9);
  return v6;
}
