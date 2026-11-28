/*
 * XREFs of GetSidLengthRequired @ 0x18007B030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetSidLengthRequired(UCHAR nSubAuthorityCount)
{
  return RtlLengthRequiredSid(nSubAuthorityCount);
}
