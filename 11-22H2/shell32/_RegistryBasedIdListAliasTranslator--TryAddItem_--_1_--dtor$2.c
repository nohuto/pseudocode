/*
 * XREFs of _RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor$2 @ 0x18038F80D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((void ***)(a2 + 80));
}
