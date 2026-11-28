/*
 * XREFs of PathCchRemoveExtension @ 0x18007FEA0
 * Callers:
 *     PathRemoveExtensionW @ 0x18007FE70 (PathRemoveExtensionW.c)
 * Callees:
 *     sub_180026E20 @ 0x180026E20 (sub_180026E20.c)
 *     PathCchFindExtension @ 0x180070000 (PathCchFindExtension.c)
 */

HRESULT __stdcall PathCchRemoveExtension(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rbx
  HRESULT result; // eax
  PCWSTR ppszExt; // [rsp+30h] [rbp+8h] BYREF

  v2 = cchPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  if ( !sub_180026E20(pszPath) && v2 > 0x104 )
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
