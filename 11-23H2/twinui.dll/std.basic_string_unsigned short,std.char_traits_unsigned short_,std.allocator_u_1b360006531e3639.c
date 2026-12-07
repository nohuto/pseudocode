/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

__int64 *__fastcall std::wstring::append(__int64 *a1, size_t a2, wchar_t a3)
{
  __int64 v5; // rcx
  __int64 v7; // rsi
  __int64 *v8; // rax

  v5 = a1[2];
  if ( ~v5 <= a2 )
  {
    std::_Xlength_error("string too long");
  }
  if ( a2 )
  {
    v7 = v5 + a2;
    if ( std::wstring::_Grow(a1, v5 + a2, 0) )
    {
      std::wstring::_Chassign(a1, a1[2], a2, a3);
      if ( (unsigned __int64)a1[3] < 8 )
      {
        v8 = a1;
      }
      else
      {
        v8 = (__int64 *)*a1;
      }
      a1[2] = v7;
      *((_WORD *)v8 + v7) = 0;
    }
  }
  return a1;
}
