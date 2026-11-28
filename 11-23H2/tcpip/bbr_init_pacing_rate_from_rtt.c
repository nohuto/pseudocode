/*
 * XREFs of bbr_init_pacing_rate_from_rtt @ 0x1C01567B4
 * Callers:
 *     Bbr2Init @ 0x1C01549BC (Bbr2Init.c)
 *     bbr_set_pacing_rate @ 0x1C015695C (bbr_set_pacing_rate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bbr_init_pacing_rate_from_rtt(unsigned int *a1)
{
  unsigned int v1; // eax
  unsigned int v3; // eax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 result; // rax

  v1 = a1[180];
  if ( v1 )
  {
    v3 = v1 >> 3;
    v4 = 1LL;
    if ( v3 > 1 )
      v4 = v3;
    a1[62] |= 0x4000000u;
  }
  else
  {
    v4 = 1000LL;
  }
  v5 = (980000
      * ((a1[42] * (a1[84] & 0x7FF) * (unsigned __int64)(unsigned int)(((unsigned __int64)(a1[50] / a1[42]) << 24) / v4)) >> 8)) >> 24;
  if ( v5 <= 1 )
    LODWORD(v5) = 1;
  result = (unsigned int)(274877907 * v5);
  a1[128] = (unsigned int)v5 / 0x3E8;
  return result;
}
