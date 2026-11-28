/*
 * XREFs of ??$Read@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801EF7A0
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801EE25C (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801EE25C.c)
 * Callees:
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800DB840 (-WriteStructBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801EE928 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadi_ea_1801EE928.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &>>::Read<Windows::Data::Input::RadialControllerSettingsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        __int64 *a1,
        __int64 a2,
        _QWORD **a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // r10
  unsigned int **v8; // r9
  _DWORD *v9; // rax
  unsigned int *v10; // r8
  __int64 v11; // rdx
  unsigned int *v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // eax

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    (unsigned int **)*a3,
    (__int64)&Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v7 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
         a3,
         v5,
         v6,
         *a1);
  v8 = (unsigned int **)*a3;
  v9 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v9;
  }
  else
  {
    ++*v9;
    v10 = *v8;
    v11 = v8[36][--*((_DWORD *)v8 + 6)];
    v12 = v8[70];
    v13 = *v10 - v12[v11];
    v12[v11] = v13;
    v14 = *v10;
    v15 = v13 >> 7;
    if ( v15 )
    {
      v16 = v15 >> 7;
      if ( v16 )
      {
        v17 = v16 >> 7;
        if ( v17 )
          v18 = 5 - (v17 < 0x80);
        else
          v18 = 3;
        v19 = v14 + v18;
      }
      else
      {
        v19 = v14 + 2;
      }
      *v10 = v19;
    }
    else
    {
      *v10 = v14 + 1;
    }
  }
  return v7;
}
