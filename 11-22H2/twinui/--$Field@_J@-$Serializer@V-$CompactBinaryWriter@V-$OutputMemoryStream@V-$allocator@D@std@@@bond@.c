/*
 * XREFs of ??$Field@_J@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_J@Z @ 0x1800C5778
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0CI@$1?s_startTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0DM@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0DA@$1?s_endTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0CI@$1?s_startTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0DM@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0DA@$1?s_endTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@@Z @ 0x1800C771C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$03@mpl@boost@@U-$FieldTemplate@$0DC@Uoptional_field_.c)
 * Callees:
 *     ??$WriteVariableUnsigned@_K@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAX_K@Z @ 0x1800C912C (--$WriteVariableUnsigned@_K@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAX_K@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1803E8538 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<__int64>(
        _QWORD *a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *v5; // rbx

  if ( *(_DWORD *)(a3 + 80) || *a4 != *(_QWORD *)(a3 + 96) )
  {
    v5 = (_QWORD *)*a1;
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 17LL, a2);
    bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned __int64>(
      *v5,
      (2 * *a4) ^ (*a4 >> 63));
  }
  return 0;
}
