/*
 * XREFs of VirtualAllocExNuma @ 0x18007AC40
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x1800036D4 (OfferVirtualMemoryInternal.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80 (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     VirtualAllocEx @ 0x18007AC10 (VirtualAllocEx.c)
 *     WerpGetDebugger @ 0x180168B8C (WerpGetDebugger.c)
 *     WerpGetRecoveryRoutine @ 0x180169178 (WerpGetRecoveryRoutine.c)
 *     WerpLaunchAeDebug @ 0x1801696F8 (WerpLaunchAeDebug.c)
 *     ReclaimVirtualMemory @ 0x180170370 (ReclaimVirtualMemory.c)
 *     VirtualAllocFromApp @ 0x180170750 (VirtualAllocFromApp.c)
 *     UnhandledExceptionFilter @ 0x18017A410 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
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
