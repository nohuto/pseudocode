/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@@details@tip@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 */

void __fastcall std::_Ref_count_obj2<tip::details::test_merged_data<_tip_RemoteSessionOnStateChangedTipTest>>::_Destroy(
        __int64 a1)
{
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>(a1 + 280);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>(a1 + 232);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>(a1 + 200);
  tip::details::test_common_data<1>::~test_common_data<1>(a1 + 24);
}
