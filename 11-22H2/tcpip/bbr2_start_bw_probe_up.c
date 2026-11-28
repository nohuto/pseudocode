/*
 * XREFs of bbr2_start_bw_probe_up @ 0x1C01558DC
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     bbr2_raise_inflight_hi_slope @ 0x1C01556A0 (bbr2_raise_inflight_hi_slope.c)
 */

__int64 __fastcall bbr2_start_bw_probe_up(__int64 a1)
{
  unsigned __int64 v1; // r8
  int v3; // eax

  v1 = *(unsigned int *)(a1 + 168);
  *(_DWORD *)(a1 + 332) = *(_DWORD *)(a1 + 332) & 0xFFFF1FFF | 0x4000;
  *(_DWORD *)(a1 + 236) = *(_QWORD *)(a1 + 1088) / v1;
  v3 = TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL);
  *(_DWORD *)(a1 + 248) &= 0xFC7FFDFF;
  *(_DWORD *)(a1 + 240) = v3;
  return bbr2_raise_inflight_hi_slope((_DWORD *)a1);
}
