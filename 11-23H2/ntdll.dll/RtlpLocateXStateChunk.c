/*
 * XREFs of RtlpLocateXStateChunk
 * Callers:
 *     RtlGetExtendedFeaturesMask
 *     RtlLocateExtendedFeature2
 *     RtlSetExtendedFeaturesMask
 * Callees:
 *     <none>
 */

char *__fastcall RtlpLocateXStateChunk(PCONTEXT_EX a1)
{
  __int64 Offset; // r9

  Offset = a1->XState.Offset;
  if ( a1->All.Offset > (int)Offset
    || (signed int)(a1->All.Length + a1->All.Offset) < (signed int)(Offset + a1->XState.Length) )
  {
    return 0LL;
  }
  else
  {
    return (char *)a1 + Offset;
  }
}
