/*
 * XREFs of UnmapViewOfFile @ 0x18006A240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnmapViewOfFile(LPCVOID lpBaseAddress)
{
  return UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)lpBaseAddress, 0);
}
