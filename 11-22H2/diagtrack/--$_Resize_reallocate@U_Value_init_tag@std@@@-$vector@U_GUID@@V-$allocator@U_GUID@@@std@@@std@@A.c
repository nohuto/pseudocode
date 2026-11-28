/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1803360DC
 * Callers:
 *     ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1803361CC (-EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800B7034 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?allocate@?$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z @ 0x1800F0A10 (-allocate@-$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_GUID@@@std@@@std@@YAPEAU_GUID@@PEAU1@_KAEAV?$allocator@U_GUID@@@0@@Z @ 0x18033618C (--$_Uninitialized_value_construct_n@V-$allocator@U_GUID@@@std@@@std@@YAPEAU_GUID@@PEAU1@_KAEAV-$.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

void __fastcall std::vector<_GUID>::_Resize_reallocate<std::_Value_init_tag>(const void **a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rcx
  _QWORD *v7; // rsi

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  v5 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, a2);
  v7 = std::allocator<_GUID>::allocate(v6, v5);
  std::_Uninitialized_value_construct_n<std::allocator<_GUID>>(&v7[2 * v4], a2 - v4);
  memmove_0(v7, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
  std::vector<_GUID>::_Change_array((__int64)a1, (__int64)v7, a2, v5);
}
