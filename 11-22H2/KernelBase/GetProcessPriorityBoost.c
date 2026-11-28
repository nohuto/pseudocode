/*
 * XREFs of GetProcessPriorityBoost @ 0x18017E2A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetProcessPriorityBoost(HANDLE hProcess, PBOOL pDisablePriorityBoost)
{
  int v3; // eax
  BOOL ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NtQueryInformationProcess(hProcess, ProcessPriorityBoost, &ProcessInformation, 4u, 0LL);
  if ( v3 >= 0 )
  {
    *pDisablePriorityBoost = ProcessInformation;
    return 1;
  }
  else
  {
    sub_18002BF60(v3);
    return 0;
  }
}
