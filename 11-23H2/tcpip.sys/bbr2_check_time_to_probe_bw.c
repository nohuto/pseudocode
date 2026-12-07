/*
 * XREFs of bbr2_check_time_to_probe_bw
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 * Callees:
 *     bbr2_has_elapsed_in_phase
 *     bbr2_is_reno_coexistence_probe_time
 *     bbr2_start_bw_probe_refill
 */

bool __fastcall bbr2_check_time_to_probe_bw(__int64 a1)
{
  bool result; // al

  if ( bbr2_has_elapsed_in_phase(a1, *(_DWORD *)(a1 + 328)) || (result = bbr2_is_reno_coexistence_probe_time(a1)) )
  {
    bbr2_start_bw_probe_refill(a1);
    return 1;
  }
  return result;
}
