/*
 * XREFs of ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> const &>>::Read<Windows::Data::Input::RadialControllerSettings::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
        __int64 a1,
        __int64 a2,
        int ***a3)
{
  int **v4; // rdi
  int *v6; // rsi
  int **v7; // r8
  unsigned int v8; // eax
  int **v9; // rdi
  int v10; // edx
  int v11; // edx
  int **v12; // rcx
  _QWORD *v13; // rdx
  int *v14; // rax
  __int64 v15; // rdx
  int **v16; // rcx
  int **v17; // rcx
  int *v18; // rax
  unsigned int **v20; // [rsp+20h] [rbp-38h] BYREF
  char v21; // [rsp+28h] [rbp-30h]
  _QWORD *v22; // [rsp+30h] [rbp-28h] BYREF
  char v23; // [rsp+38h] [rbp-20h]

  v4 = *a3;
  if ( !*((_BYTE *)a3 + 8) )
  {
    v6 = *v4;
    v7 = v4 + 3;
    v8 = *((_DWORD *)v4 + 6);
    v9 = v4 + 37;
    v10 = *(_DWORD *)v9;
    if ( v8 >= *((_DWORD *)v7 + 1) )
    {
      bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)v7, v10);
    }
    else
    {
      v7[33][v8] = v10;
      ++*(_DWORD *)v7;
    }
    v11 = *v6;
    if ( *(_DWORD *)v9 >= *((_DWORD *)v9 + 1) )
    {
      bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)v9, v11);
    }
    else
    {
      v9[33][(*(_DWORD *)v9)++] = v11;
    }
  }
  v12 = *a3;
  v13 = *(_QWORD **)a1;
  v21 = 0;
  v22 = v13;
  v14 = *v12;
  v23 = 0;
  ++*v14;
  ++**v12;
  v20 = (unsigned int **)*a3;
  bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActions const &,bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>>::Read<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
    &v22,
    (__int64)v13,
    &v20);
  v15 = *(_QWORD *)a1 + 104LL;
  if ( dword_18040C100 || *(_DWORD *)(*(_QWORD *)a1 + 112LL) )
  {
    v16 = *a3;
    ++***a3;
    ++**v16;
    bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
      a3,
      v15);
  }
  v17 = *a3;
  v18 = **a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v18;
  }
  else
  {
    ++*v18;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd((__int64)v17, *v17);
  }
  return 0;
}
