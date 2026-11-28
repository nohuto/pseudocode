/*
 * XREFs of ??1?$out_param_ptr_t@PEAPEAXV?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180507698
 * Callers:
 *     _GetPathFromLinkFile_::_1_::dtor$3 @ 0x180507C58 (_GetPathFromLinkFile_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void **__fastcall wil::details::out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>(
        void ***a1)
{
  void **v1; // rdx
  void **result; // rax
  void *v3; // rcx

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = a1[1];
    result = *a1;
    v3 = **a1;
    *result = v1;
    if ( v3 )
      return (void **)LocalFree(v3);
  }
  return result;
}
