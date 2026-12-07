/*
 * XREFs of ??$_Uninitialized_copy@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEBU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 * Callers:
 *     ??$_Assign_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall std::_Uninitialized_copy<winrt::hstring const *>(
        winrt::impl **a1,
        winrt::impl **a2,
        winrt::hstring *a3)
{
  winrt::impl **i; // rdi

  for ( i = a1; i != a2; ++i )
  {
    winrt::hstring::hstring(a3, i);
    a3 = (winrt::hstring *)((char *)a3 + 8);
  }
  std::_Destroy_range<std::allocator<winrt::hstring>>((volatile signed __int32 **)a3, (volatile signed __int32 **)a3);
  return a3;
}
