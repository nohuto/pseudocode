/*
 * XREFs of _RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor$0 @ 0x18038F7F5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 112));
}
