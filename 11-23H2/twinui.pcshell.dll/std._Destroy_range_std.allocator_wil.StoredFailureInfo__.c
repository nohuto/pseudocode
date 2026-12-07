/*
 * XREFs of ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@QEAV12@0PEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@PEAV12@_KAEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ
 *     ?_Change_array@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAXQEAVStoredFailureInfo@wil@@_K1@Z
 *     _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Emplace_reallocate_wil::FailureInfo_const_&__::_1_::catch$1
 *     _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z
 */

volatile signed __int32 **__fastcall std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(
        volatile signed __int32 **this,
        wil::StoredFailureInfo *a2)
{
  volatile signed __int32 **v3; // rbx
  volatile signed __int32 **result; // rax

  if ( this != (volatile signed __int32 **)a2 )
  {
    v3 = this;
    do
    {
      result = wil::StoredFailureInfo::`scalar deleting destructor'(v3);
      v3 += 21;
    }
    while ( v3 != (volatile signed __int32 **)a2 );
  }
  return result;
}
