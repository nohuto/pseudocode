/*
 * XREFs of ?allocate@?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x1800E9A18
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEAV21@@Z @ 0x1800E9820 (--$_Emplace_reallocate@AEAV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800E991C (--$_Emplace_reallocate@AEBV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@.c)
 *     ?_Reallocate_exactly@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18014A700 (-_Reallocate_exactly@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$all.c)
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x180152FF8 (--$_Emplace_reallocate@AEAV-$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-.c)
 *     ??$_Construct_n@AEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@1@Z @ 0x18023E0E4 (--$_Construct_n@AEBQEAV-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBQEAV12@@-$ve.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802A6BDC (--$_Emplace_reallocate@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VET.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::allocate(
        __int64 a1,
        unsigned __int64 a2)
{
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits,0>(16 * a2);
}
