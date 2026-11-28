/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@G@std@@@std@@YAPEAGAEAV?$allocator@G@0@AEA_K@Z @ 0x1801C695C
 * Callers:
 *     ?overflow@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@MEAAGG@Z @ 0x18012D9C0 (-overflow@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@MEAAGG@Z.c)
 *     ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x18019A0D0 (-_Buy_nonzero@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802032E0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_KAEBU_V.c)
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180285E28 (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Micr.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z @ 0x180344528 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x1800DB0F4 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<unsigned short>>(__int64 a1, unsigned __int64 *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<2>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}
