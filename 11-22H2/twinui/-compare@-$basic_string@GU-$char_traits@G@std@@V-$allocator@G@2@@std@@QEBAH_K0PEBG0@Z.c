/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x180229E2C
 * Callers:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x1800C3A20 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z @ 0x1800CBECC (--$is_default@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@detail@bond@@YA_NAE.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180229DFC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::wstring::compare(_QWORD *a1, __int64 a2, unsigned __int64 a3, _WORD *a4, unsigned __int64 a5)
{
  unsigned __int64 v6; // rdx
  int v7; // eax

  if ( a1[2] < a3 )
    a3 = a1[2];
  v6 = a5;
  if ( a3 < a5 )
    v6 = a3;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( v6 )
  {
    while ( *(_WORD *)a1 == *a4 )
    {
      a1 = (_QWORD *)((char *)a1 + 2);
      ++a4;
      if ( !--v6 )
        goto LABEL_10;
    }
    return *(_WORD *)a1 < *a4 ? -1 : 1;
  }
  else
  {
LABEL_10:
    if ( a3 >= a5 )
      LOBYTE(v7) = a3 != a5;
    else
      LOBYTE(v7) = -1;
  }
  return v7;
}
