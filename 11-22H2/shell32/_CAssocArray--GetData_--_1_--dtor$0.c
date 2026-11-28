/*
 * XREFs of _CAssocArray::GetData_::_1_::dtor$0 @ 0x1805565BA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAssocArray::GetData_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 64));
}
