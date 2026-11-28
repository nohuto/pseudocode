/*
 * XREFs of PathRemoveExtensionW @ 0x180040D30
 * Callers:
 *     <none>
 * Callees:
 *     PathCchFindExtension @ 0x180062050 (PathCchFindExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  unsigned int v2; // ebx
  int v3; // eax
  PCWSTR ppszExt; // [rsp+30h] [rbp+8h] BYREF

  if ( pszPath )
  {
    v2 = 0x8000;
    v3 = wcsncmp(pszPath, L"\\\\?\\", 4uLL);
    ppszExt = 0LL;
    if ( v3 )
      v2 = 260;
    if ( PathCchFindExtension(pszPath, v2, &ppszExt) >= 0 )
    {
      if ( *ppszExt )
        *ppszExt = 0;
    }
  }
}
