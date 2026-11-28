/*
 * XREFs of ??$_Copy_unchecked@PEBUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEBU12@0PEAU12@@Z @ 0x18060A078
 * Callers:
 *     ??$_Assign_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x180609FCC (--$_Assign_range@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@.c)
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x1805FD024 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 */

void **__fastcall std::_Copy_unchecked<winrt::hstring const *,winrt::hstring *>(
        winrt::impl **a1,
        winrt::impl **a2,
        void **a3)
{
  winrt::impl **i; // rdi

  for ( i = a1; i != a2; ++i )
    winrt::hstring::operator=(a3++, i);
  return a3;
}
