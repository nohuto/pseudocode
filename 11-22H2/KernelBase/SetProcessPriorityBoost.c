/*
 * XREFs of SetProcessPriorityBoost @ 0x18017EA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetProcessPriorityBoost(HANDLE hProcess, BOOL bDisablePriorityBoost)
{
  int v2; // eax
  BOOL ProcessInformation; // [rsp+38h] [rbp+10h] BYREF

  ProcessInformation = bDisablePriorityBoost;
  v2 = NtSetInformationProcess(hProcess, ProcessPriorityBoost, &ProcessInformation, 4u);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
