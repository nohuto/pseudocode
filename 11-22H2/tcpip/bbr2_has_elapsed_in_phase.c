/*
 * XREFs of bbr2_has_elapsed_in_phase @ 0x1C0155534
 * Callers:
 *     bbr2_check_time_to_cruise @ 0x1C01553F8 (bbr2_check_time_to_cruise.c)
 *     bbr2_check_time_to_probe_bw @ 0x1C0155470 (bbr2_check_time_to_probe_bw.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

bool __fastcall bbr2_has_elapsed_in_phase(__int64 a1, int a2)
{
  int v4; // eax

  if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL) - a2 - *(_DWORD *)(a1 + 240)) <= 0 )
    v4 = 0;
  else
    v4 = TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL) - *(_DWORD *)(a1 + 240) - a2;
  return v4 > 0;
}
