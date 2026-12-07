/*
 * XREFs of RtlExtendCorrelationVector
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 *     RtlpGetCorrelationVectorEndPosition
 */

DWORD RtlExtendCorrelationVector(PCORRELATION_VECTOR CorrelationVector)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  _BYTE *v3; // rcx
  __int64 v4; // r8
  int CorrelationVectorBufferLength; // eax
  __int64 v6; // rcx
  DWORD v7; // r10d
  __int64 v8; // r11

  if ( (int)RtlpGetCorrelationVectorEndPosition(CorrelationVector, v1) < 0 )
  {
    return -2147483643;
  }
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(v3, v2, v4);
  if ( (int)v8 >= CorrelationVectorBufferLength - 3 )
  {
    return -2147483643;
  }
  *(_WORD *)(v8 + v6 + 1) = 12334;
  *(_BYTE *)(v8 + v6 + 3) = v7;
  return v7;
}
