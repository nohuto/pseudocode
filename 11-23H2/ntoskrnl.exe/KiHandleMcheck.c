/*
 * XREFs of KiHandleMcheck
 * Callers:
 *     KxMcheckAbort
 * Callees:
 *     HalHandleMcheck
 *     KiFlushCurrentRsb
 */

__int64 __fastcall KiHandleMcheck(__int64 a1, __int64 a2, int *a3)
{
  __int64 result; // rax

  HalHandleMcheck(a1, a2, a3);
  result = KiSpeculationFeatures;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    result = KiFlushCurrentRsb();
  }
  _mm_lfence();
  return result;
}
