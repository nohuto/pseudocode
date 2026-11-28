/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@XZ @ 0x18024C130
 * Callers:
 *     ??$_Range_construct_or_tidy@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x18024B9A4 (--$_Range_construct_or_tidy@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@w.c)
 *     _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Range_construct_or_tidy_winrt::hstring_const____::_1_::dtor$0 @ 0x1803251C5 (_std--vector_winrt--hstring_std--allocator_winrt--hstring___--_Range_construct_or_tidy_winrt--hs.c)
 * Callees:
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ @ 0x1802517C0 (-_Tidy@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<winrt::hstring>>::~_Tidy_guard<std::vector<winrt::hstring>>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<winrt::hstring>::_Tidy();
  return result;
}
