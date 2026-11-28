/*
 * XREFs of MapViewOfFile @ 0x1800638E0
 * Callers:
 *     <none>
 * Callees:
 *     MapViewOfFileExNuma @ 0x180063910 (MapViewOfFileExNuma.c)
 */

LPVOID __stdcall MapViewOfFile(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap)
{
  return MapViewOfFileExNuma(
           hFileMappingObject,
           dwDesiredAccess,
           dwFileOffsetHigh,
           dwFileOffsetLow,
           dwNumberOfBytesToMap,
           0LL,
           0xFFFFFFFF);
}
