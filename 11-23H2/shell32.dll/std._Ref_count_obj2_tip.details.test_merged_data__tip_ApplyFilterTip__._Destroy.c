/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>::_Destroy(__int64 a1)
{
  std::wstring::_Tidy_deallocate(a1 + 208);
  tip::details::test_common_data<1>::~test_common_data<1>(a1 + 24);
}
