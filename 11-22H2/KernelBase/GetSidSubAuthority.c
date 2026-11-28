/*
 * XREFs of GetSidSubAuthority @ 0x1800093D0
 * Callers:
 *     sub_180005B08 @ 0x180005B08 (sub_180005B08.c)
 *     sub_180008F64 @ 0x180008F64 (sub_180008F64.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
