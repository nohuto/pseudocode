/*
 * XREFs of SetThreadPriorityBoost @ 0x18008B2A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetThreadPriorityBoost(HANDLE hThread, BOOL bDisablePriorityBoost)
{
  int v2; // eax
  BOOL ThreadInformation; // [rsp+38h] [rbp+10h] BYREF

  ThreadInformation = bDisablePriorityBoost;
  v2 = NtSetInformationThread(hThread, ThreadPriorityBoost, &ThreadInformation, 4u);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
