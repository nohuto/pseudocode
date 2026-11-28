/*
 * XREFs of ConvertStringSidToSidA @ 0x18017E7A0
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
