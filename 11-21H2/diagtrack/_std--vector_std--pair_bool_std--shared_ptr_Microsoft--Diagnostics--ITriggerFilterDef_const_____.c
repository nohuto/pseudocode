/*
 * XREFs of _std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const________::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_______::_1_::catch$2 @ 0x180315E33
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x180109CA4 (-_Destroy@-$vector@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const________::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_______::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 32),
    *(_QWORD *)(a2 + 40));
  std::_Deallocate<16,0>(*(char **)(a2 + 136), 24LL * *(_QWORD *)(a2 + 112));
  throw;
}
