/*
 * XREFs of UnmapViewOfFile @ 0x180069800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall UnmapViewOfFile(LPCVOID lpBaseAddress)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  int v4; // edi

  v2 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)lpBaseAddress, 0);
  v3 = 0;
  v4 = v2;
  if ( v2 >= 0 )
    return 1;
  if ( v2 == -1073741755 )
  {
    if ( RtlFlushSecureMemoryCache((PVOID)lpBaseAddress, 0LL) )
    {
      v4 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)lpBaseAddress, 0);
      if ( v4 >= 0 )
        return 1;
    }
  }
  sub_18002BF60(v4);
  return v3;
}
