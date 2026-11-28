/*
 * XREFs of ?deallocate@?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAV?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x180180E60
 * Callers:
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::IMetricFieldInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IMetricFieldInfo_____::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::MarkupMetricFieldInfo____::_1_::catch$0 @ 0x1803649E4 (_std--vector_std--shared_ptr_Microsoft--Diagnostics--IMetricFieldInfo__std--allocator_std--share.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings_____::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::IMetricEventSettings__const_&__::_1_::catch$0 @ 0x180365CDD (_std--vector_std--shared_ptr_Microsoft--Diagnostics--IMetricEventSettings__std--allocator_std--s.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef>>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 16 * a3);
}
