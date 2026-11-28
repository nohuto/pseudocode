/*
 * XREFs of ConvertSidToStringSidA @ 0x1801513B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ConvertSidToStringSidA(PSID Sid, LPSTR *StringSid)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
