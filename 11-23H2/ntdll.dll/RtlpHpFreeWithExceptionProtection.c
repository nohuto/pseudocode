/*
 * XREFs of RtlpHpFreeWithExceptionProtection
 * Callers:
 *     RtlFreeHeap
 * Callees:
 *     RtlpFreeHeapInternal
 *     RtlpHeapExceptionFilter
 */

__int64 __fastcall RtlpHpFreeWithExceptionProtection(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned int v3; // r8d
  __int64 v5[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v6; // [rsp+88h] [rbp+20h] BYREF

  if ( (RtlpHpHeapFeatures & 2) != 0 )
  {
    v3 = RtlpFreeHeapInternal(a1, a2, a3, v5, &v6);
    if ( v3 && (_WORD)v6 )
    {
      _InterlockedExchangeAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(qword_180185DF8 + 8LL * (unsigned __int16)v6 - 8) + 32LL),
        -v5[0]);
    }
  }
  else
  {
    return (unsigned int)RtlpFreeHeapInternal(a1, a2, a3, 0LL, 0LL);
  }
  return v3;
}
