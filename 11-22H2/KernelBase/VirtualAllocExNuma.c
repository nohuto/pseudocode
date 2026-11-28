/*
 * XREFs of VirtualAllocExNuma @ 0x18007AD50
 * Callers:
 *     sub_1800036D4 @ 0x1800036D4 (sub_1800036D4.c)
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     VirtualAllocEx @ 0x18007AD20 (VirtualAllocEx.c)
 *     sub_1801701DC @ 0x1801701DC (sub_1801701DC.c)
 *     sub_1801707C8 @ 0x1801707C8 (sub_1801707C8.c)
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 *     ReclaimVirtualMemory @ 0x1801779C0 (ReclaimVirtualMemory.c)
 *     VirtualAllocFromApp @ 0x180177DA0 (VirtualAllocFromApp.c)
 *     UnhandledExceptionFilter @ 0x180181A60 (UnhandledExceptionFilter.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
    sub_18002BF60(v7);
  }
  return 0LL;
}
