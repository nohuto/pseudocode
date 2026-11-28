/*
 * XREFs of K32QueryWorkingSet @ 0x1800FD260
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

BOOL __stdcall K32QueryWorkingSet(HANDLE hProcess, PVOID pv, DWORD cb)
{
  int VirtualMemory; // eax
  ULONG v4; // eax

  VirtualMemory = NtQueryVirtualMemory(hProcess, 0LL, MemoryWorkingSetInformation, pv, cb, 0LL);
  if ( VirtualMemory >= 0 )
    return 1;
  v4 = RtlNtStatusToDosError(VirtualMemory);
  SetLastError_0(v4);
  return 0;
}
