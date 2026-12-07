/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Construct_n@PEBUhstring@winrt@@PEBU12@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUhstring@winrt@@1@Z
 *     _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Construct_n_winrt::hstring_const___winrt::hstring_const____::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<winrt::hstring>>::~_Tidy_guard<std::vector<winrt::hstring>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<winrt::hstring>::_Tidy(v1);
  }
}
