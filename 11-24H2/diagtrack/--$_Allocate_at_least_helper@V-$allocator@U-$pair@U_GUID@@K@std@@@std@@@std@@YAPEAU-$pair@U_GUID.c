/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU?$pair@U_GUID@@K@0@AEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@AEA_K@Z @ 0x1802BC700
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802BCAA8 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pai.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_K@Z @ 0x1802BFE54 (-_Clear_and_reserve_geometric@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<std::pair<_GUID,unsigned long>>>(
        __int64 a1,
        _QWORD *a2)
{
  if ( *a2 > 0xCCCCCCCCCCCCCCCuLL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits,0>(20LL * *a2);
}
