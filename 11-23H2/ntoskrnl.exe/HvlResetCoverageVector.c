/*
 * XREFs of HvlResetCoverageVector
 * Callers:
 *     ExpCovQueryHypervisorInformation
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

char HvlResetCoverageVector()
{
  PHYSICAL_ADDRESS *v0; // rbx
  __int128 v2; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v3; // [rsp+38h] [rbp-C8h]
  __int128 v4; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v5; // [rsp+50h] [rbp-B0h]
  __int64 v6; // [rsp+58h] [rbp-A8h]
  _BYTE v7[144]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v8[2064]; // [rsp+F0h] [rbp-10h] BYREF

  v5 = 0LL;
  LODWORD(v6) = 0;
  LODWORD(v3) = 0;
  v4 = 0LL;
  v0 = HvlpAcquireHypercallPage((__int64)&v4, 1, (__int64)v8, 1032LL, 0LL, 0LL, 0LL, v3);
  HvlpAcquireHypercallPage((__int64)&v2, 2, (__int64)v7, 72LL);
  v0->LowPart = 3;
  LOBYTE(v0) = (unsigned __int16)HvcallInitiateHypercall(147) == 0;
  HvlpReleaseHypercallPage((__int64)&v2);
  HvlpReleaseHypercallPage((__int64)&v4);
  return (char)v0;
}
