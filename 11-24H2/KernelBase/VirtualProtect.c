/*
 * XREFs of VirtualProtect @ 0x1800C2260
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualProtect(LPVOID lpAddress, SIZE_T dwSize, DWORD flNewProtect, PDWORD lpflOldProtect)
{
  NTSTATUS v6; // eax
  int v7; // ebx
  SIZE_T MemoryLength; // [rsp+40h] [rbp+8h] BYREF
  PVOID MemoryCache; // [rsp+48h] [rbp+10h] BYREF

  MemoryLength = dwSize;
  MemoryCache = lpAddress;
  v6 = NtProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &MemoryCache, &MemoryLength, flNewProtect, lpflOldProtect);
  v7 = v6;
  if ( v6 >= 0 )
    return 1;
  if ( v6 == -1073741755 )
  {
    if ( RtlFlushSecureMemoryCache(MemoryCache, MemoryLength) )
    {
      v7 = NtProtectVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &MemoryCache,
             &MemoryLength,
             flNewProtect,
             lpflOldProtect);
      if ( v7 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v7);
  return 0;
}
