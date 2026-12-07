/*
 * XREFs of RtlRandomEx
 * Callers:
 *     RtlpCreateIFEOKeyFilterKey
 *     RtlpHeapTrkGenerateHashRandoms
 * Callees:
 *     RtlRunOnceExecuteOnce
 */

ULONG RtlRandomEx(PULONG Seed)
{
  __int64 v2; // r8
  unsigned __int32 v3; // r9d
  __int32 v4; // r9d
  int v5; // ecx
  unsigned int v8; // r9d

  RtlRunOnceExecuteOnce(&RtlpRandomExInit, (PRTL_RUN_ONCE_INIT_FN)RtlpInitRandomExVector, 0LL, 0LL);
  v2 = RtlpRandomExAuxVarY & 0x7F;
  v3 = (2147483629 * (unsigned __int64)*Seed + 2147483587) % 0x7FFFFFFF;
  *Seed = v3;
  v4 = _InterlockedExchange(&RtlpRandomExConstantVector[v2], v3);
  if ( SharedUserData.ProcessorFeatures[28] )
  {
    v5 = 0;
    while ( 1 )
    {
      __asm { rdrand  edx }
      if ( _CF )
      {
        break;
      }
      if ( (unsigned int)++v5 >= 0xA )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    _EDX = 0;
  }
  v8 = _EDX ^ v4;
  _InterlockedExchangeAdd(&RtlpRandomExAuxVarY, v8);
  return v8;
}
