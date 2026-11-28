/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x180210A48
 * Callers:
 *     ?get_Current@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x180033200 (-get_Current@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEB.c)
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x18003326C (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 *     ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1800335D0 (-First@-$produce@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U-$IIterable@Uhstr.c)
 *     ?get_HasCurrent@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x180039490 (-get_HasCurrent@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEB.c)
 *     ?MoveNext@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x1800396E0 (-MoveNext@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@i.c)
 *     ??$wait_get@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUHostShellExecuteResult@System@Internal@Windows@1@AEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@51@@Z @ 0x18021074C (--$wait_get@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundatio.c)
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x18056C440 (-GetMany@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@im.c)
 * Callees:
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x180216C68 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  winrt::hresult_error::originate(a1, a2, 0LL);
  return a1;
}
