/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z
 * Callers:
 *     ??$to_hstring@_N$0A@@winrt@@YA?AUhstring@0@_N@Z
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ
 *     ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@AEAAIU?$array_view@Uhstring@winrt@@@3@Urandom_access_iterator_tag@std@@@Z
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     ?SanitizeStringForParsing@@YA?AUhstring@winrt@@AEAU12@@Z
 *     _anonymous_namespace_::GetIsAadAccountAttached
 *     LogCurrentTheme
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 *     SaveFlyoutPosition
 *     SaveFlyoutPosition_0
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl *a2)
{
  __int64 v3; // rax

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( *((_WORD *)a2 + v3) );
  *(_QWORD *)this = winrt::impl::create_hstring_on_heap(a2, (winrt::impl *)(unsigned int)v3);
  return this;
}
