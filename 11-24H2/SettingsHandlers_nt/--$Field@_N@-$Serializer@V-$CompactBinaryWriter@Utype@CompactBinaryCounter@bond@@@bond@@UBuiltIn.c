/*
 * XREFs of ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x18021B0B4
 * Callers:
 *     ??$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x18021B92C (--$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V-$Serializer@V-$CompactBina.c)
 *     ??$Read@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@SnapWindows@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x18021BACC (--$Read@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V-$Serializer@V-$CompactBinaryWr.c)
 * Callees:
 *     ?WriteFieldBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1801360D0 (-WriteFieldBegin@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXW4BondDataTy.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<bool>(
        _DWORD ***a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  int v4; // r10d
  _DWORD **v5; // rcx

  v4 = 0;
  if ( *(_DWORD *)(a3 + 80) || (LOBYTE(v4) = *(_QWORD *)(a3 + 88) != 0LL, *a4 != v4) )
  {
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteFieldBegin(*a1, a2, a2);
    ++**v5;
  }
  return 0;
}
