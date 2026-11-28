/*
 * XREFs of _IconLayoutEngine::UpdateView_::_1_::dtor$2 @ 0x1801531DD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IconLayoutEngine::UpdateView_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 104);
}
