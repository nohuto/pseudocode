/*
 * XREFs of ??$_Resize_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAX_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18022E14C
 * Callers:
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022E6E0 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800DB380 (--$_Uninitialized_move@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$al.c)
 *     ?allocate@?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x1800DB3DC (-allocate@-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEA.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800DEE74 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@PEAV10@_KAEBV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x18022E304 (--$_Uninitialized_fill_n@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

void __fastcall std::vector<std::wstring>::_Resize_reallocate<std::wstring>(
        _QWORD **a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rcx
  char *v9; // rsi
  __int64 v10; // [rsp+20h] [rbp-38h]
  char *v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+68h] [rbp+10h]

  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = ((char *)a1[1] - (char *)*a1) >> 5;
  v7 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         a2);
  v9 = (char *)std::allocator<std::wstring>::allocate(v8, v7);
  try
  {
    v12 = std::_Uninitialized_fill_n<std::allocator<std::wstring>>(&v9[32 * v6], a2 - v6, a3, a1, v7, v9);
    std::_Uninitialized_move<std::wstring *>(*a1, a1[1], (__int64)v9);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)&v9[32 * v6], v12);
    std::_Deallocate<16,0>(v11, 32 * v10);
    throw;
  }
  std::vector<std::wstring>::_Change_array((__int64)a1, (__int64)v9, a2, v7);
}
