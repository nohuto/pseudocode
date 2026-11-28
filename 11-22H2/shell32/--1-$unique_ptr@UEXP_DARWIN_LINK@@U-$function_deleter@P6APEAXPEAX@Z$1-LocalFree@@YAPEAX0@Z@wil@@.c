/*
 * XREFs of ??1?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18059FA30
 * Callers:
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x18059FC70 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     _GetPathFromLinkFile_::_1_::dtor$2 @ 0x1805A001E (_GetPathFromLinkFile_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(
        HLOCAL *a1)
{
  HLOCAL result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return LocalFree(result);
  return result;
}
