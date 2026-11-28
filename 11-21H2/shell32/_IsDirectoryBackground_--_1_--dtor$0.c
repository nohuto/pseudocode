/*
 * XREFs of _IsDirectoryBackground_::_1_::dtor$0 @ 0x1804E8074
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall IsDirectoryBackground_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>((HLOCAL *)(a2 + 56));
}
