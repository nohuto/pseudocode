/*
 * XREFs of HvlNotifyRootCrashdump
 * Callers:
 *     HvlPrepareForRootCrashdump
 *     HvlResumeFromRootCrashdump
 *     KeBugCheck2
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

char __fastcall HvlNotifyRootCrashdump(LONG a1)
{
  char result; // al
  PHYSICAL_ADDRESS *v3; // rax
  __int64 v4; // rdx
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h]
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0LL;
  LODWORD(v7) = 0;
  result = HvlpRootFlags;
  v5 = 0LL;
  if ( (HvlpRootFlags & 4) != 0 )
  {
    v3 = HvlpAcquireHypercallPage((__int64)&v5, 1, (__int64)v8, 8LL);
    v4 = v7;
    v3->LowPart = 2;
    v3->HighPart = a1;
    HvcallInitiateHypercall(135LL, v4);
    return HvlpReleaseHypercallPage((__int64)&v5);
  }
  return result;
}
