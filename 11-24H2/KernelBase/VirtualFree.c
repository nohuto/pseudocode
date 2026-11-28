/*
 * XREFs of VirtualFree @ 0x1800BC4C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
{
  int v4; // ebx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( (dwFreeType & 0xFFFF3FFC) != 0 || (dwFreeType & 0x8003) == 0x8000 && dwSize )
  {
    v4 = -1073741811;
  }
  else
  {
    v4 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType);
    if ( v4 == -1073741755 )
    {
      if ( !RtlFlushSecureMemoryCache(BaseAddress, RegionSize) )
        goto LABEL_8;
      v4 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType);
    }
    if ( v4 >= 0 )
      return 1;
  }
LABEL_8:
  BaseSetLastNTError(v4);
  return 0;
}
