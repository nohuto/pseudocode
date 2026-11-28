/*
 * XREFs of ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001FC1C
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18001F76C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18017F408 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180217E84 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180289920 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180289920.c)
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x18035D5B0 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::char_traits<unsigned short>::length(_WORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  if ( *a1 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a1[v3] );
    return v3;
  }
  return result;
}
