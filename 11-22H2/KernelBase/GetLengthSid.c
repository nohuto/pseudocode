/*
 * XREFs of GetLengthSid @ 0x180062A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetLengthSid(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlLengthSid(pSid);
}
