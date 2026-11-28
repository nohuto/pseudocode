/*
 * XREFs of GetProcessWorkingSetSize @ 0x1800F8B90
 * Callers:
 *     <none>
 * Callees:
 *     GetProcessWorkingSetSizeEx @ 0x1800F8BB0 (GetProcessWorkingSetSizeEx.c)
 */

BOOL __stdcall GetProcessWorkingSetSize(
        HANDLE hProcess,
        PSIZE_T lpMinimumWorkingSetSize,
        PSIZE_T lpMaximumWorkingSetSize)
{
  DWORD Flags; // [rsp+48h] [rbp+20h] BYREF

  Flags = 0;
  return GetProcessWorkingSetSizeEx(hProcess, lpMinimumWorkingSetSize, lpMaximumWorkingSetSize, &Flags);
}
