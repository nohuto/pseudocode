/*
 * XREFs of bbr2_handle_inflight_too_high @ 0x1C01554AC
 * Callers:
 *     Bbr2OnDataLost @ 0x1C015509C (Bbr2OnDataLost.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     bbr2_start_bw_probe_down @ 0x1C0155744 (bbr2_start_bw_probe_down.c)
 *     bbr2_target_inflight @ 0x1C0155944 (bbr2_target_inflight.c)
 */

char __fastcall bbr2_handle_inflight_too_high(_DWORD *a1, __int64 a2)
{
  bool v4; // zf
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  char result; // al

  v4 = *(_BYTE *)(a2 + 40) == 0;
  a1[83] = a1[83] & 0xFFFFFFFC | 2;
  if ( v4 )
  {
    v5 = (256 - (unsigned int)(unsigned __int8)a1[92]) * (unsigned __int64)(unsigned int)bbr2_target_inflight();
    v6 = *(unsigned int *)(a2 + 12);
    v7 = v5 >> 8;
    if ( v6 <= v7 )
      LODWORD(v6) = v7;
    a1[79] = v6;
  }
  result = a1[62] & 7;
  if ( result == 2 && (a1[62] & 0x3800000) == 0 )
    return bbr2_start_bw_probe_down(a1);
  return result;
}
