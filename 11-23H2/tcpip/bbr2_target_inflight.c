/*
 * XREFs of bbr2_target_inflight @ 0x1C01560C4
 * Callers:
 *     bbr2_handle_inflight_too_high @ 0x1C0155C2C (bbr2_handle_inflight_too_high.c)
 *     bbr2_is_reno_coexistence_probe_time @ 0x1C0155DB0 (bbr2_is_reno_coexistence_probe_time.c)
 * Callees:
 *     bbr_bdp @ 0x1C0156140 (bbr_bdp.c)
 */

__int64 __fastcall bbr2_target_inflight(_DWORD *a1)
{
  unsigned int v1; // r11d
  unsigned int v3; // r9d
  unsigned int v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // r10d
  unsigned int v7; // r11d

  v1 = a1[75];
  v3 = a1[74];
  if ( v1 <= a1[76] )
    v1 = a1[76];
  if ( v1 < a1[74] )
    v3 = v1;
  v4 = a1[50] / a1[42];
  if ( v4 >= (unsigned int)bbr_bdp(a1, v3, 256LL) )
  {
    if ( v7 < v6 )
      v6 = v7;
    return (unsigned int)bbr_bdp(a1, v6, v5);
  }
  return v4;
}
