/*
 * XREFs of __GetItemFromObjectWorker_::_1_::dtor$5 @ 0x180186FAC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetItemFromObjectWorker_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 72);
}
