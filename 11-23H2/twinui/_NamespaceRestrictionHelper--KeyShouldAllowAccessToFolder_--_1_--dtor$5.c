/*
 * XREFs of _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$5 @ 0x18033ED72
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(a2 + 88);
}
