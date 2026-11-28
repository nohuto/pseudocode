/*
 * XREFs of GetProcessWorkingSetSize @ 0x1800CE940
 * Callers:
 *     <none>
 * Callees:
 *     GetProcessWorkingSetSizeEx @ 0x180086850 (GetProcessWorkingSetSizeEx.c)
 */

BOOL __stdcall GetProcessWorkingSetSize(
        HANDLE hProcess,
        PSIZE_T lpMinimumWorkingSetSize,
        PSIZE_T lpMaximumWorkingSetSize)
{
  DWORD Flags; // [rsp+48h] [rbp+20h] BYREF

  return GetProcessWorkingSetSizeEx(hProcess, lpMinimumWorkingSetSize, lpMaximumWorkingSetSize, &Flags);
}
