/*
 * XREFs of ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180049800
 * Callers:
 *     ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x180049214 (-InitializeExclusionList@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180049120 (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B5D8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::vector<std::wstring>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx

  v2 = a1[1];
  if ( !((a1[2] - v2) >> 5) )
  {
    v3 = (v2 - *a1) >> 5;
    if ( v3 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 5;
    v6 = 0LL;
    if ( 0x7FFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = v5 + (v5 >> 1);
    if ( v6 >= v4 )
      v4 = v6;
    std::vector<std::wstring>::_Reallocate(a1, v4);
  }
}
