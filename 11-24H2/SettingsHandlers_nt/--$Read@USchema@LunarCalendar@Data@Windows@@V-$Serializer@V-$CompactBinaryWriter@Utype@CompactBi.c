/*
 * XREFs of ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x1801308D8
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1801301C0 (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryS.c)
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x180130FC8 (--$Write@H@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBH@Z.c)
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x180135268 (-LengthEnd@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBi.c)
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x180137708 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::LunarCalendar> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::LunarCalendar> const &>>::Read<Windows::Data::LunarCalendar::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
        _DWORD **a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD **v4; // rbx
  unsigned int *v6; // r14
  _DWORD **v7; // r8
  unsigned int v8; // eax
  unsigned int *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  _DWORD *v12; // rdx
  _DWORD **v13; // rcx
  _QWORD *v14; // rcx
  _DWORD *v15; // rax
  __int64 v17; // [rsp+38h] [rbp+10h] BYREF

  v17 = a2;
  v4 = *(_DWORD ***)a3;
  if ( !*(_BYTE *)(a3 + 8) )
  {
    v6 = *v4;
    v7 = v4 + 3;
    v8 = *((_DWORD *)v4 + 6);
    v9 = (unsigned int *)(v4 + 37);
    v10 = *v9;
    if ( v8 >= *((_DWORD *)v7 + 1) )
    {
      bond::detail::SimpleArray<unsigned int,64>::grow(v7, v10);
    }
    else
    {
      v7[33][v8] = v10;
      ++*(_DWORD *)v7;
    }
    v11 = *v6;
    if ( *v9 >= v9[1] )
      bond::detail::SimpleArray<unsigned int,64>::grow(v9, v11);
    else
      *(_DWORD *)(*((_QWORD *)v9 + 33) + 4LL * (*v9)++) = v11;
  }
  v12 = *a1;
  if ( dword_18040D670 || *v12 != (_DWORD)qword_18040D680 )
  {
    v13 = *(_DWORD ***)a3;
    ++***(_DWORD ***)a3;
    LODWORD(v17) = *v12;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::Write<int>(v13, &v17);
  }
  v14 = *(_QWORD **)a3;
  v15 = **(_DWORD ***)a3;
  if ( *(_BYTE *)(a3 + 8) )
  {
    ++*v15;
  }
  else
  {
    ++*v15;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd(v14, *v14);
  }
  return 0;
}
