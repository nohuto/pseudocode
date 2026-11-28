/*
 * XREFs of ConvertStringSidToSidA @ 0x1801514D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ConvertStringSidToSidA(LPCSTR StringSid, PSID *Sid)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
