/*
 * XREFs of ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBH@Z
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::LunarCalendar> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::LunarCalendar> const &>>::Read<Windows::Data::LunarCalendar::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
        _DWORD **a1,
        __int64 a2,
        int ***a3)
{
  int **v4; // rbx
  int *v6; // r14
  unsigned int *v7; // r8
  unsigned int v8; // eax
  unsigned int *v9; // rbx
  int v10; // edx
  int v11; // edx
  _DWORD *v12; // rdx
  int **v13; // rcx
  int **v14; // rcx
  int *v15; // rax
  __int64 v17; // [rsp+38h] [rbp+10h] BYREF

  v17 = a2;
  v4 = *a3;
  if ( !*((_BYTE *)a3 + 8) )
  {
    v6 = *v4;
    v7 = (unsigned int *)(v4 + 3);
    v8 = *((_DWORD *)v4 + 6);
    v9 = (unsigned int *)(v4 + 37);
    v10 = *v9;
    if ( v8 >= v7[1] )
    {
      bond::detail::SimpleArray<unsigned int,64>::grow(v7, v10);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)v7 + 33) + 4LL * v8) = v10;
      ++*v7;
    }
    v11 = *v6;
    if ( *v9 >= v9[1] )
    {
      bond::detail::SimpleArray<unsigned int,64>::grow(v9, v11);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)v9 + 33) + 4LL * (*v9)++) = v11;
    }
  }
  v12 = *a1;
  if ( dword_18040D670 || *v12 != (_DWORD)qword_18040D680 )
  {
    v13 = *a3;
    ++***a3;
    LODWORD(v17) = *v12;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::Write<int>(v13, (int *)&v17);
  }
  v14 = *a3;
  v15 = **a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v15;
  }
  else
  {
    ++*v15;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd((__int64)v14, *v14);
  }
  return 0;
}
