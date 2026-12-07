/*
 * XREFs of PopNetEngageNetworkRefresh
 * Callers:
 *     PopNetRefreshTimerWorkerCallback
 * Callees:
 *     PopNetSetResiliencyPhaseBias
 *     ZwUpdateWnfStateData
 */

NTSTATUS PopNetEngageNetworkRefresh()
{
  NTSTATUS result; // eax
  char Buffer; // [rsp+50h] [rbp+8h] BYREF

  PopNetSetResiliencyPhaseBias(1);
  Buffer = 1;
  result = ZwUpdateWnfStateData(&WNF_PO_OPPORTUNISTIC_CS, &Buffer, 1u, 0LL, 0LL, 0, 0);
  PopNetRefreshIntervalActive = 1;
  return result;
}
