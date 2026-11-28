/*
 * XREFs of EqualSid @ 0x180008A50
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     RunningInSystem @ 0x18000899C (RunningInSystem.c)
 *     EqualDomainSid @ 0x18005A860 (EqualDomainSid.c)
 *     _lambda_a513f034576a0c54fac68eee117a8845_::operator() @ 0x1800B6FA8 (_lambda_a513f034576a0c54fac68eee117a8845_--operator().c)
 * Callees:
 *     <none>
 */

BOOL __stdcall EqualSid(PSID pSid1, PSID pSid2)
{
  RtlSetLastWin32Error(0);
  return RtlEqualSid(pSid1, pSid2);
}
