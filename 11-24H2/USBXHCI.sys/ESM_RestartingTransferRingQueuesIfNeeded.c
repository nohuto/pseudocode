/*
 * XREFs of ESM_RestartingTransferRingQueuesIfNeeded
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_RestartTransferRingQueuesIfNeeded
 */

__int64 __fastcall ESM_RestartingTransferRingQueuesIfNeeded(__int64 a1)
{
  Endpoint_SM_RestartTransferRingQueuesIfNeeded(*(_QWORD *)(a1 + 960));
  return 29LL;
}
