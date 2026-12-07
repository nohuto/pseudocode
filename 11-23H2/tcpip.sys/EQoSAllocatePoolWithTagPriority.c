/*
 * XREFs of EQoSAllocatePoolWithTagPriority
 * Callers:
 *     EQoSAllocateAndInitializeSid
 *     EQoSCreateSecurityDescriptor
 *     EQoSOpenUserPolicyRootKey
 *     EQoSpPolicyAddPacketPolicyToScratchTable
 *     EQoSpPolicyAddUrlPolicyToScratchTable
 *     EQoSpPolicyParseAppName
 * Callees:
 *     <none>
 */

PVOID __fastcall EQoSAllocatePoolWithTagPriority(POOL_FLAGS a1, SIZE_T a2, ULONG a3)
{
  POOL_EXTENDED_PARAMETER v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v4.PreferredNode = 0;
  *(_BYTE *)&v4.0 = 1;
  return ExAllocatePool3(a1, a2, a3, &v4, 1u);
}
