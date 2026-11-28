/*
 * XREFs of WriteFile_0 @ 0x1800F08E4
 * Callers:
 *     ?WriteICOHeader@@YA_NPEAXI@Z @ 0x1806972D8 (-WriteICOHeader@@YA_NPEAXI@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x18069738C (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WriteFile_0(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpNumberOfBytesWritten,
        LPOVERLAPPED lpOverlapped)
{
  return WriteFile(hFile, lpBuffer, nNumberOfBytesToWrite, lpNumberOfBytesWritten, lpOverlapped);
}
