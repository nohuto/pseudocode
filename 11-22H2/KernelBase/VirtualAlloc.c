/*
 * XREFs of VirtualAlloc @ 0x18005A6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
{
  int v4; // eax
  PVOID BaseAddress; // [rsp+40h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp+10h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( lpAddress && (unsigned __int64)lpAddress < (unsigned int)ReserveAlignment )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v4 = NtAllocateVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &BaseAddress,
           0LL,
           &RegionSize,
           flAllocationType & 0xFFFFFFC0,
           flProtect);
    if ( v4 >= 0 )
      return BaseAddress;
    sub_18002BF60(v4);
  }
  return 0LL;
}
