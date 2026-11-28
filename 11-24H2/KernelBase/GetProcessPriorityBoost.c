/*
 * XREFs of GetProcessPriorityBoost @ 0x180112100
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetProcessPriorityBoost(HANDLE hProcess, PBOOL pDisablePriorityBoost)
{
  int v3; // eax
  BOOL ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  ProcessInformation = 0;
  v3 = NtQueryInformationProcess(hProcess, ProcessPriorityBoost, &ProcessInformation, 4u, 0LL);
  if ( v3 >= 0 )
  {
    *pDisablePriorityBoost = ProcessInformation;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
}
