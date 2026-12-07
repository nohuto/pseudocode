/*
 * XREFs of ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 * Callers:
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z
 *     ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
        _DWORD ***a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  _QWORD *v5; // r9
  __int64 *v6; // r11
  int ***v7; // r11
  int **v8; // r9
  int *v9; // r9
  int **v10; // r10
  int *v11; // r10

  if ( *(_DWORD *)(a3 + 80) || (unsigned int)((__int64)(a4[1] - *a4) >> 2) )
  {
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, a2);
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(*v6, (__int64)(*v4 - *v5) >> 2);
    v9 = *v8;
    v11 = *v10;
    while ( v9 != v11 )
    {
      bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(*v7, v9);
    }
  }
  return 0;
}
