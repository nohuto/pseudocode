/*
 * XREFs of _CMergedFolder::GetResourceDisplayNameAlloc_::_1_::dtor$0 @ 0x1803D586D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMergedFolder::GetResourceDisplayNameAlloc_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 104));
}
