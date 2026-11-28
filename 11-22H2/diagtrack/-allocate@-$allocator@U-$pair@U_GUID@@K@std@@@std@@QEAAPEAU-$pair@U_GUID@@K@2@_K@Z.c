/*
 * XREFs of ?allocate@?$allocator@U?$pair@U_GUID@@K@std@@@std@@QEAAPEAU?$pair@U_GUID@@K@2@_K@Z @ 0x18028CCA0
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802886C4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pai.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_K@Z @ 0x18028CA30 (-_Clear_and_reserve_geometric@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::allocator<std::pair<_GUID,unsigned long>>::allocate(__int64 a1, unsigned __int64 a2)
{
  if ( a2 > 0xCCCCCCCCCCCCCCCLL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits,0>(20 * a2);
}
