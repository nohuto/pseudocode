/*
 * XREFs of PathRemoveExtensionW @ 0x18007FD60
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x18007FD90 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
