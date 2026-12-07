/*
 * XREFs of bbr2_check_time_to_cruise
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 * Callees:
 *     bbr2_has_elapsed_in_phase
 *     bbr2_inflight_with_headroom
 *     bbr_bdp
 */

bool __fastcall bbr2_check_time_to_cruise(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  unsigned int v5; // r10d
  bool result; // al
  unsigned int v7; // eax
  __int64 v8; // r9
  unsigned int v9; // edi
  bool has_elapsed_in_phase; // cl

  v3 = a2;
  if ( (unsigned int)a2 > (unsigned int)bbr2_inflight_with_headroom(a1, a2, a3, (__int64)a1) )
  {
    return 0;
  }
  v7 = bbr_bdp(v4, v5, 256);
  v9 = v7;
  if ( (*(_DWORD *)(v8 + 340) & 0x8000000) != 0 )
  {
    return v3 <= v7;
  }
  has_elapsed_in_phase = bbr2_has_elapsed_in_phase(v8, *(_DWORD *)(v8 + 216));
  if ( v3 <= v9 )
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
