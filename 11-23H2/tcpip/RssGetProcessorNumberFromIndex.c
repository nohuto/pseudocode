/*
 * XREFs of RssGetProcessorNumberFromIndex @ 0x1C00CBCA4
 * Callers:
 *     RssGetProcessorAffinity @ 0x1C0276DD8 (RssGetProcessorAffinity.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0277568 (RssPrepareReceiveScaleParameters.c)
 *     RssStartDistribution @ 0x1C027E590 (RssStartDistribution.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssGetProcessorNumberFromIndex(ULONG a1, _PROCESSOR_NUMBER *a2)
{
  NTSTATUS result; // eax

  result = KeGetProcessorNumberFromIndex(a1, a2);
  if ( result < 0 )
    __int2c();
  return result;
}
