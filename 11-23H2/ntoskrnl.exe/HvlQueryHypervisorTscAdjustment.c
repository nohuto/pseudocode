/*
 * XREFs of HvlQueryHypervisorTscAdjustment
 * Callers:
 *     PopSstDiagInitializeResumeTimer
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

LONGLONG HvlQueryHypervisorTscAdjustment()
{
  LONGLONG QuadPart; // rdi
  PHYSICAL_ADDRESS *v2; // rbx
  PHYSICAL_ADDRESS *v3; // rsi
  _QWORD v4[3]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v5; // [rsp+38h] [rbp-D0h]
  __m256i v6; // [rsp+40h] [rbp-C8h] BYREF
  int v7; // [rsp+60h] [rbp-A8h]
  char v8[16]; // [rsp+68h] [rbp-A0h] BYREF
  char v9[2064]; // [rsp+78h] [rbp-90h] BYREF

  v7 = 0;
  v5 = 0LL;
  v6.m256i_i32[0] = 0;
  memset(&v6.m256i_u64[1], 0, 24);
  *(_OWORD *)&v4[1] = 0LL;
  if ( (HvlpRootFlags & 1) == 0 )
  {
    return 0LL;
  }
  QuadPart = 0LL;
  v2 = HvlpAcquireHypercallPage((__int64)&v6.m256i_i64[1], 1, (__int64)v8, 8LL, v4[1], v4[2], v5, v6.m256i_i64[0]);
  v3 = HvlpAcquireHypercallPage((__int64)&v4[1], 2, (__int64)v9, 1032LL);
  v2->LowPart = 9;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123) )
  {
    QuadPart = v3->QuadPart;
  }
  HvlpReleaseHypercallPage((__int64)&v4[1]);
  HvlpReleaseHypercallPage((__int64)&v6.m256i_i64[1]);
  return QuadPart;
}
