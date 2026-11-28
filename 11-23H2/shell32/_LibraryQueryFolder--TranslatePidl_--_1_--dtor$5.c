/*
 * XREFs of _LibraryQueryFolder::TranslatePidl_::_1_::dtor$5 @ 0x18028683B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LibraryQueryFolder::TranslatePidl_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((void ***)(a2 + 64));
}
