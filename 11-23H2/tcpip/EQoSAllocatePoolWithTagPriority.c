/*
 * XREFs of EQoSAllocatePoolWithTagPriority @ 0x1C00C88E4
 * Callers:
 *     EQoSAllocateAndInitializeSid @ 0x1C02490CC (EQoSAllocateAndInitializeSid.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C0249178 (EQoSCreateSecurityDescriptor.c)
 *     EQoSOpenUserPolicyRootKey @ 0x1C024C40C (EQoSOpenUserPolicyRootKey.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C024E648 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C024EA58 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 *     EQoSpPolicyParseAppName @ 0x1C024ED3C (EQoSpPolicyParseAppName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSAllocatePoolWithTagPriority(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  DWORD2(v4) = 0;
  LOBYTE(v4) = 1;
  return ExAllocatePool3(a1, a2, a3, &v4, 1);
}
