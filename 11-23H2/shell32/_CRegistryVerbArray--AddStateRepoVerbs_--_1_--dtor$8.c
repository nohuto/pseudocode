/*
 * XREFs of _CRegistryVerbArray::AddStateRepoVerbs_::_1_::dtor$8 @ 0x180185A56
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::~unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>(a2 + 80);
}
