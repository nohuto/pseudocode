/*
 * XREFs of PtLocalClientUninitialize @ 0x1C01CCAA4
 * Callers:
 *     PtClientUninitialize @ 0x1C01CC5D8 (PtClientUninitialize.c)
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
