/*
 * XREFs of CreateFileW_0
 * Callers:
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateFileW_0(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  return CreateFileW(
           lpFileName,
           dwDesiredAccess,
           dwShareMode,
           lpSecurityAttributes,
           dwCreationDisposition,
           dwFlagsAndAttributes,
           hTemplateFile);
}
