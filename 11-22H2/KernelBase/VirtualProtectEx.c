/*
 * XREFs of VirtualProtectEx @ 0x18007D650
 * Callers:
 *     sub_1800036D4 @ 0x1800036D4 (sub_1800036D4.c)
 *     ReclaimVirtualMemory @ 0x1801779C0 (ReclaimVirtualMemory.c)
 *     VirtualProtectFromApp @ 0x180177DF0 (VirtualProtectFromApp.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall VirtualProtectEx(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flNewProtect,
        PDWORD lpflOldProtect)
{
  ULONG *OldAccessProtection; // rbp
  NTSTATUS v8; // eax
  int v9; // ebx
  PVOID MemoryCache; // [rsp+58h] [rbp+10h] BYREF
  SIZE_T MemoryLength; // [rsp+60h] [rbp+18h] BYREF

  MemoryLength = dwSize;
  MemoryCache = lpAddress;
  OldAccessProtection = lpflOldProtect;
  v8 = NtProtectVirtualMemory(hProcess, &MemoryCache, &MemoryLength, flNewProtect, lpflOldProtect);
  v9 = v8;
  if ( v8 >= 0 )
    return 1;
  if ( v8 == -1073741755 && hProcess == (HANDLE)-1LL )
  {
    if ( RtlFlushSecureMemoryCache(MemoryCache, MemoryLength) )
    {
      v9 = NtProtectVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &MemoryCache,
             &MemoryLength,
             flNewProtect,
             OldAccessProtection);
      if ( v9 >= 0 )
        return 1;
    }
  }
  sub_18002BF60(v9);
  return 0;
}
