/*
 * XREFs of RssGetProcessorNumberFromIndex @ 0x1C00CB374
 * Callers:
 *     RssGetProcessorAffinity @ 0x1C0275DD8 (RssGetProcessorAffinity.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0276568 (RssPrepareReceiveScaleParameters.c)
 *     RssStartDistribution @ 0x1C027D590 (RssStartDistribution.c)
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
