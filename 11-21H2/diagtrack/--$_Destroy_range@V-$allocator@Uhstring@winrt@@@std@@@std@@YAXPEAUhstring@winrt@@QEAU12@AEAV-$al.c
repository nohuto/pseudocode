/*
 * XREFs of ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18024B7F4
 * Callers:
 *     ??$_Range_construct_or_tidy@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x18024B9A4 (--$_Range_construct_or_tidy@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@w.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x18024C150 (--1-$_Uninitialized_backout_al@V-$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ @ 0x1802517C0 (-_Tidy@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<winrt::hstring>>(void **a1, void **a2)
{
  void **v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
      winrt::handle_type<winrt::impl::hstring_traits>::close(v3++);
    while ( v3 != a2 );
  }
}
