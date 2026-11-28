/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B8BBC
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1801C8054 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Calculate_growth@?$vector@_WV?$allocator@_W@std@@@std@@AEBA_K_K@Z @ 0x18011D77C (-_Calculate_growth@-$vector@_WV-$allocator@_W@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>(const void **a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // r15
  __int64 v6; // rcx
  _QWORD *v7; // r14

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  v5 = std::vector<wchar_t>::_Calculate_growth(a1, a2);
  v7 = std::allocator<wchar_t>::allocate(v6, v5);
  try
  {
    memset_0((char *)v7 + 2 * v4, 0, 2 * (a2 - v4));
    memmove_0(v7, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>((char *)v7, 2 * v5);
    throw;
  }
  return std::vector<wchar_t>::_Change_array();
}
