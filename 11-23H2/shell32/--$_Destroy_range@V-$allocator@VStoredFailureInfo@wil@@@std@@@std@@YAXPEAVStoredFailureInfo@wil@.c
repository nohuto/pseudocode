/*
 * XREFs of ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18027AB2C
 * Callers:
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ @ 0x180062AC4 (--1-$test_common_data@$0A@@details@tip@@QEAA@XZ.c)
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x180069DB4 (--1-$test_common_data@$00@details@tip@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@EEAAXXZ @ 0x1800D0800 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@EE.c)
 *     ??$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@QEAV12@0PEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x1801A0F76 (--$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@st.c)
 *     _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Emplace_reallocate_wil::FailureInfo_const_&__::_1_::catch$1 @ 0x18027ACAC (_std--vector_wil--StoredFailureInfo_std--allocator_wil--StoredFailureInfo___--_Emplace_reallocat.c)
 *     _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x18027B845 (_std--vector_wil--StoredFailureInfo_std--allocator_wil--StoredFailureInfo___--_Resize_reallocate.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@PEAV12@_KAEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18027BA74 (--$_Uninitialized_value_construct_n@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStore.c)
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18027C0BC (--$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@.c)
 *     ?_Change_array@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAXQEAVStoredFailureInfo@wil@@_K1@Z @ 0x180286D14 (-_Change_array@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800D8BC8 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      wil::details::shared_buffer::reset((volatile signed __int32 **)(v3 + 152));
      v3 += 168LL;
    }
    while ( v3 != a2 );
  }
}
