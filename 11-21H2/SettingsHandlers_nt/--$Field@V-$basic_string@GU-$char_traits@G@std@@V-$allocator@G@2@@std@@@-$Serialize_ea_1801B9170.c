/*
 * XREFs of ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B9170
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801B78E4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801B78E4.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B79A8 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801B79A8.c)
 * Callees:
 *     ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z @ 0x1801BED34 (--$is_default@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@detail@bond@@YA_NAE.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
        int ***a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  int **v7; // rcx
  int *v8; // rax
  unsigned int v9; // r9d
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // eax
  int v13; // eax

  if ( *(_DWORD *)(a3 + 80) || !(unsigned __int8)bond::detail::is_default<std::wstring>(a4, a3) )
  {
    v7 = *a1;
    v8 = **a1;
    if ( a2 > 5u && (++*v8, v8 = *v7, a2 > 0xFFu) )
      *v8 += 2;
    else
      ++*v8;
    v9 = *(_DWORD *)(a4 + 16);
    v10 = **v7;
    if ( v9 >> 7 )
    {
      if ( *(_DWORD *)(a4 + 16) >> 14 )
      {
        v11 = *(_DWORD *)(a4 + 16) >> 21;
        if ( v11 )
          v12 = 5 - (v11 < 0x80);
        else
          v12 = 3;
        v13 = v10 + v12;
      }
      else
      {
        v13 = v10 + 2;
      }
    }
    else
    {
      v13 = v10 + 1;
    }
    **v7 = v13;
    **v7 += 2 * v9;
  }
  return 0;
}
