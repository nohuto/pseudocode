/*
 * XREFs of QueueUserAPC @ 0x180076210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall QueueUserAPC(PAPCFUNC pfnAPC, HANDLE hThread, ULONG_PTR dwData)
{
  return QueueUserAPC2(pfnAPC, hThread, dwData, QUEUE_USER_APC_FLAGS_NONE);
}
