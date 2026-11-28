/*
 * XREFs of K32QueryWorkingSetEx @ 0x1800E72C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

BOOL __stdcall K32QueryWorkingSetEx(HANDLE hProcess, PVOID pv, DWORD cb)
{
  int VirtualMemory; // eax
  ULONG v5; // eax

  VirtualMemory = NtQueryVirtualMemory(hProcess, 0LL, MemoryWorkingSetExInformation, pv, cb, 0LL);
  if ( VirtualMemory >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(VirtualMemory);
  SetLastError_0(v5);
  return 0;
}
