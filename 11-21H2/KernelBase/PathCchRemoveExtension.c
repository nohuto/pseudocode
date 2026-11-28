/*
 * XREFs of PathCchRemoveExtension @ 0x180085920
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18003E948 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     PathCchFindExtension @ 0x180062050 (PathCchFindExtension.c)
 */

HRESULT __stdcall PathCchRemoveExtension(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rbx
  HRESULT result; // eax
  PCWSTR ppszExt; // [rsp+30h] [rbp+8h] BYREF

  v2 = cchPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  if ( !IsExtendedLengthDosDevicePath(pszPath) && v2 > 0x104 )
    v2 = 260LL;
  ppszExt = 0LL;
  result = PathCchFindExtension(pszPath, v2, &ppszExt);
  if ( result >= 0 )
  {
    if ( *ppszExt )
    {
      *ppszExt = 0;
      return 0;
    }
    else
    {
      return 1;
    }
  }
  return result;
}
