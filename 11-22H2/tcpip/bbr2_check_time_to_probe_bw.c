/*
 * XREFs of bbr2_check_time_to_probe_bw @ 0x1C0155470
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     bbr2_has_elapsed_in_phase @ 0x1C0155534 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_is_reno_coexistence_probe_time @ 0x1C0155630 (bbr2_is_reno_coexistence_probe_time.c)
 *     bbr2_start_bw_probe_refill @ 0x1C0155850 (bbr2_start_bw_probe_refill.c)
 */

char __fastcall bbr2_check_time_to_probe_bw(__int64 a1)
{
  char result; // al

  if ( (unsigned __int8)bbr2_has_elapsed_in_phase(a1, *(unsigned int *)(a1 + 328))
    || (result = bbr2_is_reno_coexistence_probe_time(a1)) != 0 )
  {
    bbr2_start_bw_probe_refill(a1);
    return 1;
  }
  return result;
}
