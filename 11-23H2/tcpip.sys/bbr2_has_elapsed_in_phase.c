/*
 * XREFs of bbr2_has_elapsed_in_phase
 * Callers:
 *     bbr2_check_time_to_cruise
 *     bbr2_check_time_to_probe_bw
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 */

bool __fastcall bbr2_has_elapsed_in_phase(__int64 a1, int a2)
{
  int v4; // eax

  if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL) - a2 - *(_DWORD *)(a1 + 240)) <= 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL) - *(_DWORD *)(a1 + 240) - a2;
  }
  return v4 > 0;
}
