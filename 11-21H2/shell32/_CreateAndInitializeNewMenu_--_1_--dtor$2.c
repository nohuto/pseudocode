/*
 * XREFs of _CreateAndInitializeNewMenu_::_1_::dtor$2 @ 0x18054761F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CreateAndInitializeNewMenu_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((void ***)(a2 + 48));
}
