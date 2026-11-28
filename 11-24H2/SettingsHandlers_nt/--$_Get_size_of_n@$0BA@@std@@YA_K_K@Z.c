/*
 * XREFs of ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800458C4
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800C43D8 (--$_Emplace_reallocate@U-$pair@HVCComBSTR@ATL@@@std@@@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180123AA0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_it.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180123B88 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_val.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAX_K@Z @ 0x18012A230 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_ty.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x18013FE98 (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@-$vector@V-$.c)
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x18013FFD8 (--$_Emplace_reallocate@V-$task@X@Concurrency@@@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$t.c)
 *     ??$_Construct_n@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@@Z @ 0x180177B80 (--$_Construct_n@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@.c)
 *     ??$_Construct_n@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAX_K$$QEAPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1@Z @ 0x1802049B0 (--$_Construct_n@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@@-$vector@UTouchp.c)
 *     ??$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180204A6C (--$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpa.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046964 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<16>(unsigned __int64 a1)
{
  if ( a1 > 0xFFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return 16 * a1;
}
