/*
 * XREFs of _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$3 @ 0x18032E013
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 56));
}
