/*
 * XREFs of GetThreadPriorityBoost @ 0x1800FEEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetThreadPriorityBoost(HANDLE hThread, PBOOL pDisablePriorityBoost)
{
  int v3; // eax
  BOOL ThreadInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NtQueryInformationThread(hThread, ThreadPriorityBoost, &ThreadInformation, 4u, 0LL);
  if ( v3 >= 0 )
  {
    *pDisablePriorityBoost = ThreadInformation;
    return 1;
  }
  else
  {
    sub_18002BF60(v3);
    return 0;
  }
}
