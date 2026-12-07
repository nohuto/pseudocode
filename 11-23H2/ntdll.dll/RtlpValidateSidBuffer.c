/*
 * XREFs of RtlpValidateSidBuffer
 * Callers:
 *     RtlEnumerateBoundaryDescriptorEntries
 * Callees:
 *     RtlValidSid
 */

BOOLEAN __fastcall RtlpValidateSidBuffer(PSID Sid, unsigned int a2)
{
  if ( a2 >= 8 && a2 >= 4 * (unsigned int)*((unsigned __int8 *)Sid + 1) + 8 )
  {
    return RtlValidSid(Sid);
  }
  else
  {
    return 0;
  }
}
