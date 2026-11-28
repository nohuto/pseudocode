/*
 * XREFs of _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$4 @ 0x1803347F9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(a2 + 64);
}
