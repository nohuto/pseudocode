/*
 * XREFs of ??$_Uninitialized_copy@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEBU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 * Callers:
 *     ??$_Assign_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=1
volatile signed __int32 **__fastcall std::_Uninitialized_copy<winrt::hstring const *>(
        winrt::impl **a1,
        struct winrt::impl::hstring_header *a2,
        volatile signed __int32 **a3)
{
  winrt::impl **i; // rdi

  for ( i = a1; i != (winrt::impl **)a2; ++i )
  {
    *a3++ = (volatile signed __int32 *)winrt::impl::duplicate_hstring(*i, a2);
  }
  std::_Destroy_range<std::allocator<winrt::hstring>>(a3, a3);
  return a3;
}
