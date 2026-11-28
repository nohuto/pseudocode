/*
 * XREFs of _CDefView::DoCuratedContextMenu_::_1_::dtor$0 @ 0x18036AB1C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CDefView::DoCuratedContextMenu_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>>((HMENU *)(a2 + 96));
}
