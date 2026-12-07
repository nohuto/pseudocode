/*
 * XREFs of HvlGetCoverageInfo
 * Callers:
 *     ExpCovQueryHypervisorInformation
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

char __fastcall HvlGetCoverageInfo(_OWORD *a1, __int64 a2, ULONG *a3, LONG *a4)
{
  char v7; // r14
  PHYSICAL_ADDRESS *v8; // rbx
  PHYSICAL_ADDRESS *v9; // rdi
  __int128 v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+58h] [rbp-A8h]
  _BYTE v16[144]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[2064]; // [rsp+F0h] [rbp-10h] BYREF

  v14 = 0LL;
  LODWORD(v15) = 0;
  LODWORD(v12) = 0;
  v7 = 0;
  v13 = 0LL;
  v8 = HvlpAcquireHypercallPage((__int64)&v13, 1, (__int64)v17, 1032LL, 0LL, 0LL, 0LL, v12);
  v9 = HvlpAcquireHypercallPage((__int64)&v11, 2, (__int64)v16, 72LL);
  v8->QuadPart = 0LL;
  if ( !(unsigned __int16)HvcallInitiateHypercall(147) )
  {
    v7 = 1;
    *a1 = *(_OWORD *)&v9[1].LowPart;
    a1[1] = *(_OWORD *)&v9[3].LowPart;
    a1[2] = *(_OWORD *)&v9[5].LowPart;
    a1[3] = *(_OWORD *)&v9[7].LowPart;
    *a4 = v9->HighPart;
    *a3 = v9->LowPart;
  }
  HvlpReleaseHypercallPage((__int64)&v11);
  HvlpReleaseHypercallPage((__int64)&v13);
  return v7;
}
