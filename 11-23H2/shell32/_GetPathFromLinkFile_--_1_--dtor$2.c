/*
 * XREFs of _GetPathFromLinkFile_::_1_::dtor$2 @ 0x18059F73E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall GetPathFromLinkFile_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>((HLOCAL *)(a2 + 88));
}
