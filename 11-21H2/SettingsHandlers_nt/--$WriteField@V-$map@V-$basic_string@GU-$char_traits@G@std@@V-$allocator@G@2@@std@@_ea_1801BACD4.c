/*
 * XREFs of ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801BACD4
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801B8E44 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801B8E44.c)
 * Callees:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B79A8 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801B79A8.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::WriteField<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        int ***a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int **v4; // rdx
  int **v6; // rdx
  unsigned int v7; // r8d
  int *v8; // rcx
  int v9; // edx
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  int v12; // eax
  int *v13; // rax
  _QWORD *v14; // r14
  _QWORD *j; // rbx
  __int64 **v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rsi
  __int64 i; // rax
  __int64 *v20; // rcx
  unsigned int v21; // r9d
  int **v22; // r8
  int *v23; // rcx
  int v24; // edx
  int v25; // eax
  int v26; // eax
  int **v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned int v29; // ecx
  int *v30; // rdx
  int v31; // r8d
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  int v34; // eax
  __int64 v35; // rdi
  __int64 v36; // rsi
  __int64 v37; // rdx
  int **v39; // [rsp+20h] [rbp-18h] BYREF
  char v40; // [rsp+28h] [rbp-10h]

  v4 = *a1;
  ++***a1;
  ++**v4;
  v6 = *a1;
  v7 = *(_DWORD *)(a4 + 8) >> 7;
  ++***a1;
  ++**v6;
  v8 = *v6;
  v9 = **v6;
  if ( v7 )
  {
    v10 = v7 >> 7;
    if ( v10 )
    {
      v11 = v10 >> 7;
      if ( v11 )
        v12 = 5 - (v11 < 0x80);
      else
        v12 = 3;
      LODWORD(v13) = v9 + v12;
    }
    else
    {
      LODWORD(v13) = v9 + 2;
    }
  }
  else
  {
    LODWORD(v13) = v9 + 1;
  }
  *v8 = (int)v13;
  v14 = *(_QWORD **)a4;
  j = **(_QWORD ***)a4;
  while ( j != v14 )
  {
    v16 = (__int64 **)j[2];
    v17 = j;
    v18 = j;
    if ( *((_BYTE *)v16 + 25) )
    {
      for ( i = j[1]; !*(_BYTE *)(i + 25) && j == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        j = (_QWORD *)i;
      j = (_QWORD *)i;
    }
    else
    {
      v20 = *v16;
      for ( j = (_QWORD *)j[2]; !*((_BYTE *)v20 + 25); v20 = (__int64 *)*v20 )
        j = v20;
    }
    v21 = *((_DWORD *)v17 + 12);
    v22 = *a1;
    v23 = **a1;
    v24 = *v23;
    if ( v21 >> 7 )
    {
      if ( v21 >> 14 )
      {
        if ( v21 >> 21 )
          v25 = 5 - (v21 >> 21 < 0x80);
        else
          v25 = 3;
        v26 = v24 + v25;
      }
      else
      {
        v26 = v24 + 2;
      }
    }
    else
    {
      v26 = v24 + 1;
    }
    *v23 = v26;
    **v22 += 2 * v21;
    v27 = *a1;
    v28 = 0x8E38E38E38E38E39uLL * ((__int64)(v18[9] - v18[8]) >> 4);
    if ( *((_WORD *)*a1 + 8) == 2 && (unsigned int)v28 < 7 )
    {
      v13 = *v27;
      ++**v27;
    }
    else
    {
      v29 = (unsigned int)v28 >> 7;
      ++**v27;
      v30 = *v27;
      v31 = *v30;
      if ( v29 )
      {
        v32 = v29 >> 7;
        if ( v32 )
        {
          v33 = v32 >> 7;
          if ( v33 )
            v34 = 5 - (v33 < 0x80);
          else
            v34 = 3;
          LODWORD(v13) = v31 + v34;
        }
        else
        {
          LODWORD(v13) = v31 + 2;
        }
      }
      else
      {
        LODWORD(v13) = v31 + 1;
      }
      *v30 = (int)v13;
    }
    v35 = v18[8];
    v36 = v18[9];
    while ( v35 != v36 )
    {
      v37 = v35;
      v39 = *a1;
      v35 += 144LL;
      v40 = 0;
      LOBYTE(v13) = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerTool>(
                      (__int64)&v39,
                      v37);
    }
  }
  return (char)v13;
}
