/*
 * XREFs of SetProcessPriorityBoost @ 0x1800076D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetProcessPriorityBoost(HANDLE hProcess, BOOL bDisablePriorityBoost)
{
  NTSTATUS v2; // eax
  BOOL ProcessInformation; // [rsp+38h] [rbp+10h] BYREF

  ProcessInformation = bDisablePriorityBoost;
  v2 = NtSetInformationProcess(hProcess, ProcessPriorityBoost, &ProcessInformation, 4u);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v2);
  return 0;
}
