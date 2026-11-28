/*
 * XREFs of _std::vector_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings_____::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings__const_&__::_1_::catch$0 @ 0x180365CDD
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAV?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x180180E60 (-deallocate@-$allocator@V-$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEA.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings_____::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings__const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::allocator<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef>>::deallocate(
    v3,
    *(char **)(a2 + 32),
    *(_QWORD *)(a2 + 120));
  throw;
}
