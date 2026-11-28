/*
 * XREFs of _CNetFolderUI::CreateViewObject_::_1_::dtor$2 @ 0x180576B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CNetFolderUI::CreateViewObject_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 120));
}
