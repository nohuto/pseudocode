/*
 * XREFs of ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801EF698
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801EE164 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801EE164.c)
 * Callees:
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800DB840 (-WriteStructBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z.c)
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801EF2E0 (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$Compac_ea_1801EF2E0.c)
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801F1594 (--$Write@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ve_ea_1801F1594.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> const &>>::Read<Windows::Data::Input::RadialControllerSettings::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        __int64 a1,
        __int64 a2,
        _QWORD **a3)
{
  unsigned int **v5; // rdx
  _QWORD *v6; // r9
  unsigned int *v7; // rax
  __int64 v8; // rdx
  unsigned int **v9; // rcx
  unsigned int **v10; // r9
  _DWORD *v11; // rax
  unsigned int *v12; // r8
  __int64 v13; // rdx
  unsigned int *v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int **v22; // [rsp+20h] [rbp-38h] BYREF
  char v23; // [rsp+28h] [rbp-30h]
  _QWORD *v24; // [rsp+30h] [rbp-28h] BYREF
  char v25; // [rsp+38h] [rbp-20h]

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    (unsigned int **)*a3,
    (__int64)&Windows::Data::Input::RadialControllerSettings::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v5 = (unsigned int **)*a3;
  v6 = *(_QWORD **)a1;
  v23 = 0;
  v24 = v6;
  v7 = *v5;
  v25 = 0;
  ++*v7;
  ++**v5;
  v22 = (unsigned int **)*a3;
  bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActions const &,bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>>::Read<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
    &v24,
    (__int64)v5,
    &v22);
  v8 = *(_QWORD *)a1 + 104LL;
  if ( dword_1803957C0 || *(_DWORD *)(*(_QWORD *)a1 + 112LL) )
  {
    v9 = (unsigned int **)*a3;
    ++*(_DWORD *)**a3;
    ++**v9;
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
      a3,
      v8);
  }
  v10 = (unsigned int **)*a3;
  v11 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v11;
  }
  else
  {
    ++*v11;
    v12 = *v10;
    v13 = v10[36][--*((_DWORD *)v10 + 6)];
    v14 = v10[70];
    v15 = *v12 - v14[v13];
    v14[v13] = v15;
    v16 = *v12;
    v17 = v15 >> 7;
    if ( v17 )
    {
      v18 = v17 >> 7;
      if ( v18 )
      {
        v19 = v18 >> 7;
        if ( v19 )
          v20 = v16 + 5 - (v19 < 0x80);
        else
          v20 = v16 + 3;
      }
      else
      {
        v20 = v16 + 2;
      }
    }
    else
    {
      v20 = v16 + 1;
    }
    *v12 = v20;
  }
  return 0;
}
