/*
 * XREFs of UnmapViewOfFileEx @ 0x18007AA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl UnmapViewOfFileEx(PVOID BaseAddress, ULONG UnmapFlags)
{
  return UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
}
