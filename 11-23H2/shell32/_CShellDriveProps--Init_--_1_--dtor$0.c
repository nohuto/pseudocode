/*
 * XREFs of _CShellDriveProps::Init_::_1_::dtor$0 @ 0x180395F8C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellDriveProps::Init_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((void ***)(a2 + 32));
}
