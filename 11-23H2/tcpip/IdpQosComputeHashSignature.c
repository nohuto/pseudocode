/*
 * XREFs of IdpQosComputeHashSignature @ 0x1C0273CC0
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0273D00 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C0274378 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C00DF4E6 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C00DF4F2 (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
