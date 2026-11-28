/*
 * XREFs of VirtualAllocExNuma @ 0x1800BA6C0
 * Callers:
 *     WerpLaunchAeDebug @ 0x18008D64C (WerpLaunchAeDebug.c)
 *     UnhandledExceptionFilter @ 0x18010F8B0 (UnhandledExceptionFilter.c)
 *     VirtualAllocFromApp @ 0x180112910 (VirtualAllocFromApp.c)
 *     ReclaimVirtualMemory @ 0x180182DB0 (ReclaimVirtualMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

LPVOID __stdcall VirtualAllocExNuma(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flAllocationType,
        DWORD flProtect,
        DWORD nndPreferred)
{
  ULONG AllocationType; // r9d
  int v7; // eax
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( lpAddress && (unsigned __int64)lpAddress < (unsigned int)ReserveAlignment || nndPreferred - 64 <= 0xFFFFFFBE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    AllocationType = flAllocationType & 0xFFFFFFC0;
    if ( nndPreferred != -1 )
      AllocationType |= nndPreferred + 1;
    v7 = NtAllocateVirtualMemory(hProcess, &BaseAddress, 0LL, &RegionSize, AllocationType, flProtect);
    if ( v7 >= 0 )
      return BaseAddress;
    BaseSetLastNTError(v7);
  }
  return 0LL;
}
