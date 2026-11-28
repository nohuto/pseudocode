/*
 * XREFs of ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B79A8
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B8D3C (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801B8D3C.c)
 *     ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801BA710 (--$Write@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801BACD4 (--$WriteField@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_ea_1801BACD4.c)
 * Callees:
 *     ?End@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ @ 0x1800DE660 (-End@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ.c)
 *     ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z @ 0x1800E20A4 (-push@-$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801B7754 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControll.c)
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B9170 (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serialize_ea_1801B9170.c)
 */

char __fastcall bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerTool>(
        __int64 a1,
        __int64 a2)
{
  int **v4; // rcx
  int *v5; // rbx
  unsigned int *v6; // rdi
  int **v7; // rcx
  int *v8; // r8
  int v9; // ecx
  unsigned int v10; // edx
  int v11; // eax
  int v12; // eax
  __int64 v13; // r8
  int **v14; // rcx
  char v15; // r10
  int **v17; // [rsp+20h] [rbp-18h] BYREF
  char v18; // [rsp+28h] [rbp-10h]

  v4 = *(int ***)a1;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    v5 = *v4;
    v6 = (unsigned int *)(v4 + 37);
    bond::detail::SimpleArray<unsigned int,64>::push((unsigned int *)v4 + 6, *((_DWORD *)v4 + 74));
    bond::detail::SimpleArray<unsigned int,64>::push(v6, *v5);
  }
  if ( dword_180347640 || *(_DWORD *)a2 != (_DWORD)qword_180347650 )
  {
    v7 = *(int ***)a1;
    ++***(_DWORD ***)a1;
    ++**v7;
    v8 = *v7;
    v9 = **v7;
    if ( ((2 * *(_DWORD *)a2) ^ (unsigned int)(*(int *)a2 >> 31)) >> 7 )
    {
      if ( ((2 * *(_DWORD *)a2) ^ (unsigned int)(*(int *)a2 >> 31)) >> 14 )
      {
        v10 = ((2 * *(_DWORD *)a2) ^ (unsigned int)(*(int *)a2 >> 31)) >> 21;
        if ( v10 )
          v11 = 5 - (v10 < 0x80);
        else
          v11 = 3;
        v12 = v9 + v11;
      }
      else
      {
        v12 = v9 + 2;
      }
    }
    else
    {
      v12 = v9 + 1;
    }
    *v8 = v12;
  }
  if ( !(unsigned __int8)bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
                           a1,
                           11LL,
                           &Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata,
                           a2 + 8)
    && !(unsigned __int8)bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
                           a1,
                           20LL,
                           &Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata,
                           a2 + 40) )
  {
    v14 = *(int ***)a1;
    v18 = 0;
    ++**v14;
    ++**v14;
    v17 = *(int ***)a1;
    bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerActionTriggers>(
      (__int64)&v17,
      (_QWORD *)(a2 + 72),
      v13);
  }
  bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::End(a1);
  return v15;
}
