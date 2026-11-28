/*
 * XREFs of ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180244D4C
 * Callers:
 *     ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x1802457AC (--$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryW.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerTool@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x180246A94 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialContro.c)
 * Callees:
 *     ?WriteFieldBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1801360D0 (-WriteFieldBegin@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXW4BondDataTy.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180247DE4 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@Ut.c)
 *     ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z @ 0x18024B944 (--$is_default@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@detail@bond@@YA_NAE.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::wstring>(
        _DWORD ***a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 v5; // di
  __int64 v7; // rcx

  v5 = a2;
  if ( *(_DWORD *)(a3 + 80) || !(unsigned __int8)bond::detail::is_default<std::wstring>(a4, a3) )
  {
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteFieldBegin(*a1, a2, v5);
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::Write<std::wstring>(v7, a4);
  }
  return 0;
}
