/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1804E7A00
 * Callers:
 *     _IsDirectoryBackground_::_1_::dtor$0 @ 0x1804E8074 (_IsDirectoryBackground_--_1_--dtor$0.c)
 *     _GetPathFromLinkFile_::_1_::dtor$2 @ 0x180507C4C (_GetPathFromLinkFile_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(
        HLOCAL *a1)
{
  HLOCAL result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return LocalFree(result);
  return result;
}
