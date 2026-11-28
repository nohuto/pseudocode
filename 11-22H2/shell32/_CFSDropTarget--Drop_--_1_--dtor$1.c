/*
 * XREFs of _CFSDropTarget::Drop_::_1_::dtor$1 @ 0x18055BA9D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CFSDropTarget::Drop_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>>((HMENU *)(a2 + 168));
}
