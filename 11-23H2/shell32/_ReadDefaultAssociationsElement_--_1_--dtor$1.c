/*
 * XREFs of _ReadDefaultAssociationsElement_::_1_::dtor$1 @ 0x180557ABE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ReadDefaultAssociationsElement_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((void ***)(a2 + 48));
}
