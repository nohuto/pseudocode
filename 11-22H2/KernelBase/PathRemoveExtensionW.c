/*
 * XREFs of PathRemoveExtensionW @ 0x18007FE70
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x18007FEA0 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
