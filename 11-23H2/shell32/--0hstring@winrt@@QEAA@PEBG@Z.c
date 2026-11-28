/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800632E0
 * Callers:
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x1800632AC (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 *     ??$to_hstring@_N$0A@@winrt@@YA?AUhstring@0@_N@Z @ 0x180119658 (--$to_hstring@_N$0A@@winrt@@YA-AUhstring@0@_N@Z.c)
 *     SaveFlyoutPosition @ 0x18011C340 (SaveFlyoutPosition.c)
 *     SaveFlyoutPosition_0 @ 0x18012C0F4 (SaveFlyoutPosition_0.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013140C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180144698 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 *     ?SanitizeStringForParsing@@YA?AUhstring@winrt@@AEAU12@@Z @ 0x180151010 (-SanitizeStringForParsing@@YA-AUhstring@winrt@@AEAU12@@Z.c)
 *     LogCurrentTheme @ 0x1801599F8 (LogCurrentTheme.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159ED0 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@AEAAIU?$array_view@Uhstring@winrt@@@3@Urandom_access_iterator_tag@std@@@Z @ 0x1805FE3A0 (-GetMany@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x180063318 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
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
