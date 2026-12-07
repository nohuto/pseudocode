/*
 * XREFs of ??$_Copy_unchecked@PEBUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEBU12@0PEAU12@@Z
 * Callers:
 *     ??$_Assign_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 */

volatile signed __int32 **__fastcall std::_Copy_unchecked<winrt::hstring const *,winrt::hstring *>(
        winrt::impl **a1,
        winrt::impl **a2,
        volatile signed __int32 **a3)
{
  winrt::impl **i; // rdi

  for ( i = a1; i != a2; ++i )
  {
    winrt::hstring::operator=(a3++, i);
  }
  return a3;
}
