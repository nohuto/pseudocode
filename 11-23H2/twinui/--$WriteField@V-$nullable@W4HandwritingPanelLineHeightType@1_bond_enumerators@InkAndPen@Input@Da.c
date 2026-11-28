/*
 * XREFs of ??$WriteField@V?$nullable@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@bond@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$nullable@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@1@@Z @ 0x1803E4DB4
 * Callers:
 *     ??$Read@USchema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x1803E40B0 (--$Read@USchema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@V-$Serializer@V-$CompactBinary.c)
 * Callees:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1803E4EAC (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803E808C (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bon.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1803E8158 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 */

__int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::WriteField<bond::nullable<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,bond::detail::no_allocator,1>>(
        _QWORD **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 11LL, 20LL);
  result = bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteContainerBegin(
             *a1,
             *(_BYTE *)(a4 + 8) != 0,
             16LL);
  if ( *(_BYTE *)(a4 + 8) )
    return bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(
             **a1,
             (2 * *(_DWORD *)(a4 + 4)) ^ (unsigned int)(*(int *)(a4 + 4) >> 31));
  return result;
}
