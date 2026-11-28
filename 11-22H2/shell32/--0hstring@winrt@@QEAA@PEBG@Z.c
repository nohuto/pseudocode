/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180062280
 * Callers:
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x18006224C (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 *     ??$to_hstring@_N$0A@@winrt@@YA?AUhstring@0@_N@Z @ 0x180117B8C (--$to_hstring@_N$0A@@winrt@@YA-AUhstring@0@_N@Z.c)
 *     SaveFlyoutPosition @ 0x18011ADA8 (SaveFlyoutPosition.c)
 *     SaveFlyoutPosition_0 @ 0x18012B1CC (SaveFlyoutPosition_0.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013061C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180143B88 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 *     ?SanitizeStringForParsing@@YA?AUhstring@winrt@@AEAU12@@Z @ 0x180150800 (-SanitizeStringForParsing@@YA-AUhstring@winrt@@AEAU12@@Z.c)
 *     LogCurrentTheme @ 0x1801593B8 (LogCurrentTheme.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159890 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@AEAAIU?$array_view@Uhstring@winrt@@@3@Urandom_access_iterator_tag@std@@@Z @ 0x1805FEDA0 (-GetMany@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x1800622B8 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl *a2)
{
  __int64 v3; // rax

  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)a2 + v3) );
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap(a2, (winrt::impl *)(unsigned int)v3, (unsigned int)a2);
  return this;
}
