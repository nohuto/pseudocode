/*
 * XREFs of UnmapViewOfFile @ 0x1800C27F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnmapViewOfFile(LPCVOID lpBaseAddress)
{
  NTSTATUS v2; // eax
  int v3; // ebx

  v2 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)lpBaseAddress, 0);
  v3 = v2;
  if ( v2 >= 0 )
    return 1;
  if ( v2 == -1073741755 )
  {
    if ( RtlFlushSecureMemoryCache((PVOID)lpBaseAddress, 0LL) )
    {
      v3 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)lpBaseAddress, 0);
      if ( v3 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v3);
  return 0;
}
