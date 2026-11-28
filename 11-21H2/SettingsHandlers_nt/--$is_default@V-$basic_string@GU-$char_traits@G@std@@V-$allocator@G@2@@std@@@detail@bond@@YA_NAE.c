/*
 * XREFs of ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z @ 0x1801BED34
 * Callers:
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B90EC (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serializer@V-$CompactB.c)
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B9170 (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serialize_ea_1801B9170.c)
 * Callees:
 *     <none>
 */

bool __fastcall bond::detail::is_default<std::wstring>(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r10
  _QWORD *v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int16 v6; // r11
  char *v7; // rdx
  int v8; // eax
  bool v9; // cc
  unsigned __int16 v10; // r11

  v2 = *(unsigned int *)(a1 + 16);
  v3 = (_QWORD *)(a2 + 144);
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    a1 = *(_QWORD *)a1;
  v4 = -1LL;
  if ( v3[2] != -1LL )
    v4 = v3[2];
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  v5 = v2;
  if ( v2 >= v4 )
    v5 = v4;
  if ( !v5 )
  {
LABEL_16:
    if ( v4 >= v2 )
    {
      v8 = v4 > v2;
      return v8 == 0;
    }
    goto LABEL_15;
  }
  v6 = *(_WORD *)v3;
  if ( *(_WORD *)v3 < *(_WORD *)a1 )
  {
LABEL_15:
    v8 = -1;
    return v8 == 0;
  }
  v7 = (char *)v3 - a1;
  v8 = 1;
  v9 = v6 <= *(_WORD *)a1;
  while ( v9 )
  {
    if ( v5 == 1 )
      goto LABEL_16;
    a1 += 2LL;
    --v5;
    v10 = *(_WORD *)&v7[a1];
    v9 = v10 <= *(_WORD *)a1;
    if ( v10 < *(_WORD *)a1 )
      goto LABEL_15;
  }
  return v8 == 0;
}
