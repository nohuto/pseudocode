/*
 * XREFs of bbr_bdp @ 0x1C01559C0
 * Callers:
 *     Bbr2OnAck @ 0x1C0154590 (Bbr2OnAck.c)
 *     bbr2_check_time_to_cruise @ 0x1C01553F8 (bbr2_check_time_to_cruise.c)
 *     bbr2_target_inflight @ 0x1C0155944 (bbr2_target_inflight.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr_probe_rtt_cwnd @ 0x1C0156104 (bbr_probe_rtt_cwnd.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bbr_bdp(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rax

  v3 = *(unsigned int *)(a1 + 216);
  if ( (_DWORD)v3 == -1 )
    return *(_DWORD *)(a1 + 252) >> 25;
  else
    return (((a3 * (unsigned __int64)a2 * v3) >> 8) + 0xFFFFFF) >> 24;
}
