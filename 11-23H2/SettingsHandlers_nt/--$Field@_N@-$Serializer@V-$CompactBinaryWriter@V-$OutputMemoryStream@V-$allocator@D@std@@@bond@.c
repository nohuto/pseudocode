/*
 * XREFs of ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1801BF650
 * Callers:
 *     ??$Apply@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@SnapWindows@MultiTasking@Settings@Data@Windows@@@Z @ 0x1801BEC04 (--$Apply@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V-$Serializer@V-$CompactBinaryW.c)
 *     ??$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x1801BFFF0 (--$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V-$Serializer@V-$CompactBina.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$00$1?s_snapAssistEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$01Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$01$1?s_snapAssistFlyoutEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$02Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$02$1?s_showSnapGroupsInSwitchers_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$00$1?s_snapAssistEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$01Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$01$1?s_snapAssistFlyoutEnabled_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$02Uoptional_field_modifier@reflection@bond@@USnapWindows@MultiTasking@Settings@Data@Windows@@_N$02$1?s_showSnapGroupsInSwitchers_metadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@@Z @ 0x1801C0450 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@U-$FieldTemplate@$00Uoptional_field_mo.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800DB5E4 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800DB754 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<bool>(
        __int64 **a1,
        unsigned __int16 a2,
        __int64 a3,
        char *a4)
{
  int v4; // r10d
  __int64 *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rdx

  v4 = 0;
  if ( *(_DWORD *)(a3 + 80) || (LOBYTE(v4) = *(_QWORD *)(a3 + 88) != 0LL, (unsigned __int8)*a4 != v4) )
  {
    v6 = *a1;
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 2, a2);
    v7 = *v6;
    v8 = *(unsigned int *)(*v6 + 28);
    if ( v8 + (unsigned __int64)*(unsigned int *)(*v6 + 32) + 1 > *(unsigned int *)(*v6 + 24) )
    {
      bond::OutputMemoryStream<std::allocator<char>>::Write(*v6, a4, 1u);
    }
    else
    {
      *(_BYTE *)(v8 + *(_QWORD *)(v7 + 48)) = *a4;
      ++*(_DWORD *)(v7 + 28);
    }
  }
  return 0;
}
