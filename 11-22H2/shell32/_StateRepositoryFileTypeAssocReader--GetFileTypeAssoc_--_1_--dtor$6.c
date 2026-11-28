/*
 * XREFs of _StateRepositoryFileTypeAssocReader::GetFileTypeAssoc_::_1_::dtor$6 @ 0x1802B627F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StateRepositoryFileTypeAssocReader::GetFileTypeAssoc_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 112));
}
