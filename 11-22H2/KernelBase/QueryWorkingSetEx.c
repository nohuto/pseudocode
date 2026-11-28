/*
 * XREFs of QueryWorkingSetEx @ 0x180084E50
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall QueryWorkingSetEx(void *a1, void *a2, unsigned int a3)
{
  int VirtualMemory; // eax
  ULONG v5; // eax

  VirtualMemory = NtQueryVirtualMemory(a1, 0LL, MemoryWorkingSetExInformation, a2, a3, 0LL);
  if ( VirtualMemory >= 0 )
    return 1LL;
  v5 = RtlNtStatusToDosError(VirtualMemory);
  RtlSetLastWin32Error(v5);
  return 0LL;
}
