/*
 * XREFs of _CFilePropSheetPage::_InitMultiplePrsht_::_1_::dtor$4 @ 0x1803F4AD3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePropSheetPage::_InitMultiplePrsht_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 936));
}
