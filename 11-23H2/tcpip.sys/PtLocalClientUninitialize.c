/*
 * XREFs of PtLocalClientUninitialize
 * Callers:
 *     PtClientUninitialize
 * Callees:
 *     <none>
 */

void PtLocalClientUninitialize()
{
  if ( NmrClientHandle )
  {
    if ( NmrDeregisterClient(NmrClientHandle) == STATUS_PENDING )
    {
      NmrWaitForClientDeregisterComplete(NmrClientHandle);
    }
    NmrClientHandle = 0LL;
  }
}
