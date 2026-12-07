/*
 * XREFs of ??$Read@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &>>::Read<Windows::Data::Input::RadialControllerSettingsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        __int64 *a1,
        __int64 a2,
        _QWORD **a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // r10
  __int64 v8; // r9
  _DWORD *v9; // rax
  int *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // ecx
  int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  int v18; // eax
  int v19; // eax

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    (__int64)*a3,
    (__int64)Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v7 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
         (int ***)a3,
         v5,
         v6,
         *a1);
  v8 = (__int64)*a3;
  v9 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v9;
  }
  else
  {
    ++*v9;
    v10 = *(int **)v8;
    v11 = *(unsigned int *)(*(_QWORD *)(v8 + 288) + 4LL * (unsigned int)--*(_DWORD *)(v8 + 24));
    v12 = *(_QWORD *)(v8 + 560);
    v13 = *v10 - *(_DWORD *)(v12 + 4 * v11);
    *(_DWORD *)(v12 + 4 * v11) = v13;
    v14 = *v10;
    v15 = v13 >> 7;
    if ( v15 )
    {
      v16 = v15 >> 7;
      if ( v16 )
      {
        v17 = v16 >> 7;
        if ( v17 )
        {
          v18 = 5 - (v17 < 0x80);
        }
        else
        {
          v18 = 3;
        }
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
