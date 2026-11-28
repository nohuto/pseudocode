/*
 * XREFs of PtLocalClientUninitialize @ 0x1C01C4364
 * Callers:
 *     PtClientUninitialize @ 0x1C01C3EA0 (PtClientUninitialize.c)
 * Callees:
 *     <none>
 */

void PtLocalClientUninitialize()
{
  if ( NmrClientHandle )
  {
    if ( NmrDeregisterClient(NmrClientHandle) == 259 )
      NmrWaitForClientDeregisterComplete(NmrClientHandle);
    NmrClientHandle = 0LL;
  }
}
