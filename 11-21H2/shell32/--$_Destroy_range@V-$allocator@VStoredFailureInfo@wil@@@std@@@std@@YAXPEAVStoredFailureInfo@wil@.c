/*
 * XREFs of ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18021B9F4
 * Callers:
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ @ 0x1800DDCD0 (--1-$test_common_data@$0A@@details@tip@@QEAA@XZ.c)
 *     ??$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@QEAV12@0PEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18016325C (--$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@st.c)
 *     _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Emplace_reallocate_wil::FailureInfo_const_&__::_1_::catch$1 @ 0x18021BB74 (_std--vector_wil--StoredFailureInfo_std--allocator_wil--StoredFailureInfo___--_Emplace_reallocat.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18021C394 (--$_Resize@U_Value_init_tag@std@@@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureIn.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18021C5DC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStor.c)
 *     _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$1 @ 0x18021C6E5 (_std--vector_wil--StoredFailureInfo_std--allocator_wil--StoredFailureInfo___--_Resize_reallocate.c)
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x18021FFCC (--1-$test_common_data@$00@details@tip@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAXQEAVStoredFailureInfo@wil@@_K1@Z @ 0x180238240 (-_Change_array@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800DE920 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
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
