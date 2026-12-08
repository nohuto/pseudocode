/*
 * XREFs of ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerTool@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerTool@Input@Data@Windows@@@Z
 *     ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z
 *     ??$Field@URadialControllerActionTriggers@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerTool const &,bond::StaticParser<Windows::Data::Input::RadialControllerTool const &>>::Read<Windows::Data::Input::RadialControllerTool::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _DWORD **a1,
        __int64 a2,
        _QWORD **a3)
{
  char v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r10
  _DWORD *v8; // rax
  int *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // ecx
  int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int v17; // eax
  int v18; // eax

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    (__int64)*a3,
    (__int64)Windows::Data::Input::RadialControllerTool::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
         (_DWORD ***)a3,
         10LL,
         (__int64)Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata,
         *a1);
  if ( !v5 )
  {
    v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
           (_DWORD ***)a3,
           11LL,
           (__int64)Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata,
           (__int64)(*a1 + 2));
    if ( !v5 )
    {
      v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
             (_DWORD ***)a3,
             20LL,
             (__int64)Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata,
             (__int64)(*a1 + 10));
      if ( !v5 )
      {
        v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<Windows::Data::Input::RadialControllerActionTriggers>(
               (_DWORD ***)a3,
               v6);
      }
    }
  }
  v7 = (__int64)*a3;
  v8 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v8;
  }
  else
  {
    ++*v8;
    v9 = *(int **)v7;
    v10 = *(unsigned int *)(*(_QWORD *)(v7 + 288) + 4LL * (unsigned int)--*(_DWORD *)(v7 + 24));
    v11 = *(_QWORD *)(v7 + 560);
    v12 = *v9 - *(_DWORD *)(v11 + 4 * v10);
    *(_DWORD *)(v11 + 4 * v10) = v12;
    v13 = *v9;
    v14 = v12 >> 7;
    if ( v14 )
    {
      v15 = v14 >> 7;
      if ( v15 )
      {
        v16 = v15 >> 7;
        if ( v16 )
        {
          v17 = 5 - (v16 < 0x80);
        }
        else
        {
          v17 = 3;
        }
        v18 = v13 + v17;
      }
      else
      {
        v18 = v13 + 2;
      }
      *v9 = v18;
    }
    else
    {
      *v9 = v13 + 1;
    }
  }
  return v5;
}
