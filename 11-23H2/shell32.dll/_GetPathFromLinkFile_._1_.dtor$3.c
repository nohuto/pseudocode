/*
 * XREFs of _GetPathFromLinkFile_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_ptr_t@PEAPEAXV?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 */

void **__fastcall GetPathFromLinkFile_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::details::out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>((void ***)(a2 + 48));
}
