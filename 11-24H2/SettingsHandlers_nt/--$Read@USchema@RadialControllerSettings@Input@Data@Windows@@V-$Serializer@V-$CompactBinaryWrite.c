/*
 * XREFs of ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x18024599C
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180244ACC (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$_ea_180244ACC.c)
 * Callees:
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x180135268 (-LengthEnd@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBi.c)
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x180137708 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x1802456EC (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter.c)
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x180247E8C (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialC.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> const &>>::Read<Windows::Data::Input::RadialControllerSettings::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
        __int64 *a1,
        __int64 a2,
        int ***a3)
{
  int **v4; // rdi
  int *v6; // rsi
  unsigned int *v7; // r8
  unsigned int v8; // eax
  unsigned int *v9; // rdi
  int v10; // edx
  int v11; // edx
  int **v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  __int64 v15; // rdx
  int **v16; // rcx
  int **v17; // rcx
  int *v18; // rax
  int **v20; // [rsp+20h] [rbp-38h] BYREF
  char v21; // [rsp+28h] [rbp-30h]
  __int64 v22; // [rsp+30h] [rbp-28h] BYREF
  char v23; // [rsp+38h] [rbp-20h]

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
      bond::detail::SimpleArray<unsigned int,64>::grow(v9, v11);
    else
      *(_DWORD *)(*((_QWORD *)v9 + 33) + 4LL * (*v9)++) = v11;
  }
  v12 = *a3;
  v13 = *a1;
  v21 = 0;
  v22 = v13;
  v14 = *v12;
  v23 = 0;
  ++*v14;
  ++**v12;
  v20 = *a3;
  bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActions const &,bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>>::Read<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
    (__int64)&v22,
    v13,
    &v20);
  v15 = *a1 + 104;
  if ( dword_18040C100 || *(_DWORD *)(*a1 + 112) )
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
