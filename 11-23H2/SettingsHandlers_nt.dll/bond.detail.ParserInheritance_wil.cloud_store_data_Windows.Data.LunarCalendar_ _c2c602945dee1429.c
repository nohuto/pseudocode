/*
 * XREFs of ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z
 *     ?WriteStructBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::LunarCalendar> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::LunarCalendar> const &>>::Read<Windows::Data::LunarCalendar::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
        int **a1,
        __int64 a2,
        __int64 **a3)
{
  int *v5; // rsi
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteStructBegin(
    (__int64)*a3,
    (__int64)Windows::Data::LunarCalendar::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v5 = *a1;
  if ( dword_1803942C0 || *v5 != (_DWORD)qword_1803942D0 )
  {
    v6 = *a3;
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a3, 16, 0);
    bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*v6, (2 * *v5) ^ (*v5 >> 31));
  }
  v7 = **a3;
  LOBYTE(v9) = *((_BYTE *)a3 + 8) != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v7, (char *)&v9);
  return 0;
}
