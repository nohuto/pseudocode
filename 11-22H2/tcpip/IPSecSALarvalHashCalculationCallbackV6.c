/*
 * XREFs of IPSecSALarvalHashCalculationCallbackV6 @ 0x1C026F9FC
 * Callers:
 *     IPSecSALarvalHashCalculationCallback @ 0x1C0266EB0 (IPSecSALarvalHashCalculationCallback.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0068D84 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C00DE7A6 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C00DE7B2 (WfpInitializeHashContext.c)
 */

__int64 IPSecSALarvalHashCalculationCallbackV6()
{
  __int64 v0; // r10
  __int64 v1; // r10
  unsigned int v2; // r11d
  __int64 v3; // r10
  int v4; // r11d
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  WfpInitializeHashContext(&v6);
  WfpUpdateHash((unsigned __int8 *)(v0 + 4), 0x10u, &v6);
  WfpUpdateHash((unsigned __int8 *)(v1 + 20), v2, &v6);
  WfpUpdateHash((unsigned __int8 *)(v3 + 64), v4 - 8, &v6);
  return WfpFinalHash((__int64)&v6);
}
