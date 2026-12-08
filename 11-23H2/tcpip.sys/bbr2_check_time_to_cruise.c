/*
 * XREFs of bbr2_check_time_to_cruise
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 * Callees:
 *     bbr2_has_elapsed_in_phase
 *     bbr2_inflight_with_headroom
 *     bbr_bdp
 */

bool __fastcall bbr2_check_time_to_cruise(unsigned int *a1, unsigned int a2)
{
  __int64 v3; // r9
  unsigned int v4; // r10d
  bool result; // al
  unsigned int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // edi
  bool has_elapsed_in_phase; // cl

  if ( a2 > (unsigned int)bbr2_inflight_with_headroom(a1) )
  {
    return 0;
  }
  v6 = bbr_bdp(v3, v4, 256);
  v8 = v6;
  if ( (*(_DWORD *)(v7 + 340) & 0x8000000) != 0 )
  {
    return a2 <= v6;
  }
  has_elapsed_in_phase = bbr2_has_elapsed_in_phase(v7, *(_DWORD *)(v7 + 216));
  if ( a2 <= v8 )
  {
    return 1;
  }
  result = 0;
  if ( has_elapsed_in_phase )
  {
    return 1;
  }
  return result;
}
