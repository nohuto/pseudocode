/*
 * XREFs of ??_G?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@QEAAPEAXI@Z
 * Callers:
 *     ?Release@?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 */

_QWORD *__fastcall tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::`scalar deleting destructor'(
        _QWORD *a1)
{
  *a1 = &tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)(a1 + 48));
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)(a1 + 44));
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)(a1 + 39));
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)(a1 + 34));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
  return a1;
}
