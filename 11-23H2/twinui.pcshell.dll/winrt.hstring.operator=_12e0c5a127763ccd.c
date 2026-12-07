/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?OnUINavigationControllerAdded@GamingOverlayExperienceManager@@AEAAXUIInspectable@Foundation@Windows@winrt@@AEBUUINavigationController@Input@Gaming@45@@Z
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 */

volatile signed __int32 **__fastcall winrt::hstring::operator=(volatile signed __int32 **a1, __int64 a2)
{
  struct winrt::impl::hstring_header *hstring_on_heap; // rdi
  struct winrt::impl::hstring_header *v5; // [rsp+30h] [rbp+8h] BYREF

  hstring_on_heap = winrt::impl::create_hstring_on_heap(*(winrt::impl **)a2, (winrt::impl *)*(unsigned int *)(a2 + 8));
  v5 = hstring_on_heap;
  if ( a1 != (volatile signed __int32 **)&v5 )
  {
    v5 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
    winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
    *a1 = (volatile signed __int32 *)hstring_on_heap;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v5);
  return a1;
}
