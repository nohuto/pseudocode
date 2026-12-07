/*
 * XREFs of ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 * Callers:
 *     SetIconMetrics
 *     SetMinMetrics
 *     xxxSetWindowNCMetrics
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTWIPSMetricById(struct _UNICODE_STRING *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // edx
  __int64 v5; // [rsp+28h] [rbp-10h]
  int v6; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(v5) = 0;
  v6 = 0;
  FastGetProfileIntFromID((__int64)a1, 23LL, a2, a3, (__int64)&v6, v5);
  v3 = v6;
  if ( v6 < 0 )
  {
    return (unsigned int)((720 - v6 * *(unsigned __int16 *)(gpsi + 6998LL)) / 1440);
  }
  return v3;
}
