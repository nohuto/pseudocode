/*
 * XREFs of IPSecSASPIHashCalculationCallback @ 0x1C025C900
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C016ED54 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C016EEE8 (WfpInitializeHashContext.c)
 */

__int64 IPSecSASPIHashCalculationCallback()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 4u, &v2);
  return WfpFinalHash((__int64)&v2);
}
