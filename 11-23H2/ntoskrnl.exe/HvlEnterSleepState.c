/*
 * XREFs of HvlEnterSleepState
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     VslTerminateSecureServices
 */

__int64 __fastcall HvlEnterSleepState(ULONG a1)
{
  __int16 v2; // bx
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+38h] [rbp-30h]
  _BYTE v7[16]; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0LL;
  LODWORD(v6) = 0;
  v4 = 0LL;
  if ( a1 >= 4 )
  {
    VslTerminateSecureServices();
  }
  HvlpAcquireHypercallPage((__int64)&v4, 1, (__int64)v7, 8LL)->LowPart = a1;
  v2 = HvcallInitiateHypercall(132);
  HvlpReleaseHypercallPage((__int64)&v4);
  return v2 != 0 ? 0xC0000001 : 0;
}
