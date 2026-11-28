/*
 * XREFs of GetThreadPriorityBoost @ 0x180002B00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadPriorityBoost(HANDLE hThread, PBOOL pDisablePriorityBoost)
{
  NTSTATUS v3; // eax
  BOOL ThreadInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NtQueryInformationThread(hThread, ThreadPriorityBoost, &ThreadInformation, 4u, 0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError((unsigned int)v3);
    return 0;
  }
  else
  {
    *pDisablePriorityBoost = ThreadInformation;
    return 1;
  }
}
