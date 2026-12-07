/*
 * XREFs of RssGetProcessorNumberFromIndex
 * Callers:
 *     RssGetProcessorAffinity
 *     RssPrepareReceiveScaleParameters
 *     RssStartDistribution
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssGetProcessorNumberFromIndex(ULONG a1, _PROCESSOR_NUMBER *a2)
{
  NTSTATUS result; // eax

  result = KeGetProcessorNumberFromIndex(a1, a2);
  if ( result < 0 )
  {
    __int2c();
  }
  return result;
}
