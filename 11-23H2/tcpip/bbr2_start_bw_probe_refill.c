/*
 * XREFs of bbr2_start_bw_probe_refill @ 0x1C0155FD0
 * Callers:
 *     bbr2_check_time_to_probe_bw @ 0x1C0155BF0 (bbr2_check_time_to_probe_bw.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C015617C (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bbr2_start_bw_probe_refill(__int64 a1)
{
  int v2; // ecx
  unsigned __int64 v3; // rcx
  unsigned int v4; // eax
  __int64 result; // rax

  *(_DWORD *)(a1 + 296) = -1;
  *(_DWORD *)(a1 + 312) = -1;
  v2 = *(_DWORD *)(a1 + 316);
  if ( v2 != -1 )
    *(_DWORD *)(a1 + 316) = v2 + (*(unsigned __int16 *)(a1 + 348) >> 14);
  v3 = *(unsigned int *)(a1 + 168);
  v4 = *(_DWORD *)(a1 + 332) & 0xFFFF3FFB;
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)(a1 + 332) = v4 | 0x2000;
  *(_DWORD *)(a1 + 236) = *(_QWORD *)(a1 + 1088) / v3;
  result = *(_DWORD *)(a1 + 248) & 0xFC7FFC0F | 0x1800000;
  *(_DWORD *)(a1 + 248) = result;
  return result;
}
