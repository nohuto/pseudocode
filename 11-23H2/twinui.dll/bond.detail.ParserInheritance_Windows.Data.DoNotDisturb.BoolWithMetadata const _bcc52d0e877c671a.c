/*
 * XREFs of ??$Read@USchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$StaticParser@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@BoolWithMetadata@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 *     ??$Field@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z
 * Callees:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z
 *     ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z
 *     ?LengthEnd@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::DoNotDisturb::BoolWithMetadata const &,bond::StaticParser<Windows::Data::DoNotDisturb::BoolWithMetadata const &>>::Read<Windows::Data::DoNotDisturb::BoolWithMetadata::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        unsigned __int8 **a1,
        __int64 a2,
        int ***a3)
{
  char v5; // r11
  unsigned __int8 *v6; // rdx
  int **v7; // rcx
  int **v8; // rcx
  int *v9; // rax
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  if ( !*((_BYTE *)a3 + 8) )
  {
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin((__int64)*a3, **a3);
  }
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<bool>(
         a3,
         10LL,
         (__int64)Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_value_metadata,
         *a1);
  if ( !v5 )
  {
    v6 = *a1;
    if ( dword_18054DBC0 || *((_DWORD *)v6 + 1) != (_DWORD)qword_18054DBD0 )
    {
      v7 = *a3;
      ++***a3;
      ++**v7;
      LODWORD(v11) = *((_DWORD *)v6 + 1);
      bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(v7, (int *)&v11);
    }
    v5 = 0;
  }
  v8 = *a3;
  v9 = **a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v9;
  }
  else
  {
    ++*v9;
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthEnd((__int64)v8, *v8);
  }
  return v5;
}
