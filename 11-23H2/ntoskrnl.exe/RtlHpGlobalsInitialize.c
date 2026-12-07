/*
 * XREFs of RtlHpGlobalsInitialize
 * Callers:
 *     ExInitializePoolHeapManagement
 *     ExpInitSystemPhase0
 * Callees:
 *     memset
 *     RtlIsProcessorFeaturePresent
 *     RtlpHeapGenerateRandomValue64
 */

BOOLEAN RtlHpGlobalsInitialize()
{
  BOOLEAN result; // al

  memset(&RtlpHpHeapGlobals, 0, 0x40uLL);
  RtlpHpHeapGlobals = RtlpHeapGenerateRandomValue64();
  qword_140C6B388 = RtlpHeapGenerateRandomValue64();
  qword_140C6B390 = (__int64)&RtlpHeapFailureInfo;
  result = RtlIsProcessorFeaturePresent(0x2Au);
  if ( result )
  {
    LODWORD(qword_140C6B3B8) = qword_140C6B3B8 | 1;
  }
  LODWORD(qword_140C6B3B8) = qword_140C6B3B8 | 2;
  return result;
}
