/*
 * XREFs of bbr2_is_inflight_too_high
 * Callers:
 *     Bbr2OnAck
 *     Bbr2OnDataLost
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 * Callees:
 *     <none>
 */

bool __fastcall bbr2_is_inflight_too_high(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v3; // rax
  bool result; // al

  v2 = *(_DWORD *)(a2 + 16);
  result = v2 > 0
        && (v3 = *(unsigned int *)(a2 + 12), (_DWORD)v3)
        && v2 > (int)((v3 * (unsigned __int64)*(unsigned __int8 *)(a1 + 373)) >> 8);
  return result;
}
