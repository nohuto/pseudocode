/*
 * XREFs of ??$Field@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 * Callers:
 *     ??$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0CI@$1?s_startTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0DM@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0DA@$1?s_endTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0CI@$1?s_startTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0DM@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0DA@$1?s_endTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z
 * Callees:
 *     ??$Read@USchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$StaticParser@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<Windows::Data::DoNotDisturb::BoolWithMetadata>(
        _DWORD ***a1,
        __int64 a2)
{
  int ***v2; // r10
  unsigned __int8 *v3; // r9
  __int64 v4; // rdx
  int **v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  unsigned __int8 *v8; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-20h]

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, a2);
  v6 = *v2;
  v7 = 0;
  v8 = v3;
  v9 = 0;
  bond::detail::ParserInheritance<Windows::Data::DoNotDisturb::BoolWithMetadata const &,bond::StaticParser<Windows::Data::DoNotDisturb::BoolWithMetadata const &>>::Read<Windows::Data::DoNotDisturb::BoolWithMetadata::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
    &v8,
    v4,
    &v6);
  return 0;
}
