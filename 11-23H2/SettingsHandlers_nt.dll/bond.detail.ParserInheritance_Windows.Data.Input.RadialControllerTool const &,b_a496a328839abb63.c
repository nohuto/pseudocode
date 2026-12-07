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
  __int64 v7; // r8
  __int64 v8; // r10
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
               v6,
               v7,
               (__int64)(*a1 + 18));
      }
    }
  }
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
  return v5;
}
