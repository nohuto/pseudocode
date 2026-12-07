/*
 * XREFs of bbr2_target_inflight
 * Callers:
 *     bbr2_handle_inflight_too_high
 *     bbr2_is_reno_coexistence_probe_time
 * Callees:
 *     bbr_bdp
 */

__int64 __fastcall bbr2_target_inflight(_DWORD *a1)
{
  unsigned int v1; // r11d
  unsigned int v3; // r9d
  unsigned int v4; // ebx
  int v5; // r8d
  unsigned int v6; // r10d
  unsigned int v7; // r11d

  v1 = a1[75];
  v3 = a1[74];
  if ( v1 <= a1[76] )
  {
    v1 = a1[76];
  }
  if ( v1 < a1[74] )
  {
    v3 = v1;
  }
  v4 = a1[50] / a1[42];
  if ( v4 >= (unsigned int)bbr_bdp((__int64)a1, v3, 256) )
  {
    if ( v7 < v6 )
    {
      v6 = v7;
    }
    return (unsigned int)bbr_bdp((__int64)a1, v6, v5);
  }
  return v4;
}
