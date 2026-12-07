/*
 * XREFs of ??$Field@URadialControllerActionTriggers@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z
 * Callers:
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 *     ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerTool@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callees:
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<Windows::Data::Input::RadialControllerActionTriggers>(
        _DWORD ***a1,
        __int64 a2)
{
  _QWORD **v2; // r10
  _QWORD *v3; // r9
  __int64 v4; // rdx
  _QWORD *v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  _QWORD *v8; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-20h]

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, 0x1Eu);
  v6 = *v2;
  v7 = 0;
  v8 = v3;
  v9 = 0;
  bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionTriggers const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionTriggers const &>>::Read<Windows::Data::Input::RadialControllerActionTriggers::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
    &v8,
    v4,
    &v6);
  return 0;
}
