/*
 * XREFs of RtlInitializeCorrelationVector
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpBase64Encode
 */

DWORD RtlInitializeCorrelationVector(PCORRELATION_VECTOR CorrelationVector, int Version, const GUID *Guid)
{
  CHAR v4; // di
  __int64 v6; // rdx
  DWORD result; // eax

  v4 = Version;
  if ( (unsigned __int8)(Version - 1) > 1u || !Guid )
  {
    return -1073741811;
  }
  memset_thunk_772440563353939046(CorrelationVector->Vector, 0, 0x81uLL);
  CorrelationVector->Version = v4;
  result = RtlpBase64Encode((char *)Guid, v6, (__int64)CorrelationVector->Vector);
  if ( (result & 0x80000000) == 0 )
  {
    if ( v4 == 1 )
    {
      strcpy(&CorrelationVector->Vector[16], ".0");
    }
    else
    {
      strcpy(&CorrelationVector->Vector[22], ".0");
    }
  }
  return result;
}
