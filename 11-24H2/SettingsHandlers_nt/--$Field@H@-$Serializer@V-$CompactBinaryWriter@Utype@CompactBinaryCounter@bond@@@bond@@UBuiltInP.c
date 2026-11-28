/*
 * XREFs of ??$Field@H@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x180244CBC
 * Callers:
 *     ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBURadialControllerTool@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x180245C4C (--$Read@USchema@RadialControllerTool@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@Ut.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@Uactions_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerActions@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@Uactions_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x180246D7C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$03@mpl@boost@@Uactions_type@var@Schema@RadialControl.c)
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x180130FC8 (--$Write@H@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBH@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1801360D0 (-WriteFieldBegin@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXW4BondDataTy.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<int>(
        _DWORD ***a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  int **v4; // rcx
  int *v5; // r9

  if ( *(_DWORD *)(a3 + 80) || *a4 != *(_DWORD *)(a3 + 96) )
  {
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteFieldBegin(*a1, a2, a2);
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::Write<int>(v4, v5);
  }
  return 0;
}
