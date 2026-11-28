/*
 * XREFs of GetSidLengthRequired @ 0x18007A6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetSidLengthRequired(UCHAR nSubAuthorityCount)
{
  return RtlLengthRequiredSid(nSubAuthorityCount);
}
