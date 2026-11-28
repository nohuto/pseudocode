/*
 * XREFs of QueryWorkingSet @ 0x18008A360
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall QueryWorkingSet(void *a1, void *a2, unsigned int a3)
{
  int VirtualMemory; // eax
  ULONG v4; // eax

  VirtualMemory = NtQueryVirtualMemory(a1, 0LL, MemoryWorkingSetInformation, a2, a3, 0LL);
  if ( VirtualMemory >= 0 )
    return 1LL;
  v4 = RtlNtStatusToDosError(VirtualMemory);
  RtlSetLastWin32Error(v4);
  return 0LL;
}
