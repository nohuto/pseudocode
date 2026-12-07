/*
 * XREFs of ReadFile_0
 * Callers:
 *     ?ReadICOHeader@@YAIPEAX@Z
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReadFile_0(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  return ReadFile(hFile, lpBuffer, nNumberOfBytesToRead, lpNumberOfBytesRead, lpOverlapped);
}
