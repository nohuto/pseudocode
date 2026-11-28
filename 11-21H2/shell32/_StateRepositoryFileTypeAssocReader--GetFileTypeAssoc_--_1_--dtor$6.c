/*
 * XREFs of _StateRepositoryFileTypeAssocReader::GetFileTypeAssoc_::_1_::dtor$6 @ 0x180272CC5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StateRepositoryFileTypeAssocReader::GetFileTypeAssoc_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 120));
}
