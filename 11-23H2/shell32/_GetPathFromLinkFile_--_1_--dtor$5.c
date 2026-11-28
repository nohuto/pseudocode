/*
 * XREFs of _GetPathFromLinkFile_::_1_::dtor$5 @ 0x18059F756
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetPathFromLinkFile_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 80));
}
