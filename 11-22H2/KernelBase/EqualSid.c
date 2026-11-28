/*
 * XREFs of EqualSid @ 0x180008A50
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     sub_18000899C @ 0x18000899C (sub_18000899C.c)
 *     EqualDomainSid @ 0x18005A970 (EqualDomainSid.c)
 *     sub_1800B6D74 @ 0x1800B6D74 (sub_1800B6D74.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall EqualSid(PSID pSid1, PSID pSid2)
{
  RtlSetLastWin32Error(0);
  return RtlEqualSid(pSid1, pSid2);
}
