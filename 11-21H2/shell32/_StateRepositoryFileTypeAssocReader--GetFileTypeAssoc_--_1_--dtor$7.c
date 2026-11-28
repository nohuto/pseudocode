/*
 * XREFs of _StateRepositoryFileTypeAssocReader::GetFileTypeAssoc_::_1_::dtor$7 @ 0x180272CD1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StateRepositoryFileTypeAssocReader::GetFileTypeAssoc_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((void ***)(a2 + 48));
}
