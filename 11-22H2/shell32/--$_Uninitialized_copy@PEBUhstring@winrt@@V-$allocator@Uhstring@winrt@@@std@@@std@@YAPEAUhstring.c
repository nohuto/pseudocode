/*
 * XREFs of ??$_Uninitialized_copy@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEBU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18060A274
 * Callers:
 *     ??$_Assign_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x180609FCC (--$_Assign_range@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@.c)
 * Callees:
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x180276D18 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18056A1D8 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::_Uninitialized_copy<winrt::hstring const *>(
        winrt::impl **a1,
        struct winrt::impl::hstring_header *a2,
        void **a3)
{
  winrt::impl **i; // rdi

  for ( i = a1; i != (winrt::impl **)a2; ++i )
    *a3++ = winrt::impl::duplicate_hstring(*i, a2);
  std::_Destroy_range<std::allocator<winrt::hstring>>(a3, a3);
  return a3;
}
