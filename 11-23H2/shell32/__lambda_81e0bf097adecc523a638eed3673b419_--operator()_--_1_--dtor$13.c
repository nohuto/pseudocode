/*
 * XREFs of __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor$13 @ 0x180137761
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  return wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>::~unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter>(a2 + 128);
}
