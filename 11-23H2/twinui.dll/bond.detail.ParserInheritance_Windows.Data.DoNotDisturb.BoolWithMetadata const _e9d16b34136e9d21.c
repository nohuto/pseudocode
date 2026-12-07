/*
 * XREFs of ??$Read@USchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$StaticParser@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 * Callees:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z
 *     ?WriteStructBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::DoNotDisturb::BoolWithMetadata const &,bond::StaticParser<Windows::Data::DoNotDisturb::BoolWithMetadata const &>>::Read<Windows::Data::DoNotDisturb::BoolWithMetadata::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
        char **a1,
        __int64 a2,
        __int64 **a3)
{
  char v5; // bl
  char *v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteStructBegin(
    (__int64)*a3,
    (__int64)Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<bool>(
         a3,
         0xAu,
         (__int64)Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_value_metadata,
         *a1);
  if ( !v5 )
  {
    v6 = *a1;
    if ( dword_18054DBC0 || *((_DWORD *)v6 + 1) != (_DWORD)qword_18054DBD0 )
    {
      v7 = *a3;
      bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a3, 16, 0x14u);
      bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(
        *v7,
        (2 * *((_DWORD *)v6 + 1)) ^ (*((int *)v6 + 1) >> 31));
    }
    v5 = 0;
  }
  v8 = **a3;
  LOBYTE(v10) = *((_BYTE *)a3 + 8) != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v8, (char *)&v10);
  return v5;
}
