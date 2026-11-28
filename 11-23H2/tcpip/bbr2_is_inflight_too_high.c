/*
 * XREFs of bbr2_is_inflight_too_high @ 0x1C0155D4C
 * Callers:
 *     Bbr2OnAck @ 0x1C0154D10 (Bbr2OnAck.c)
 *     Bbr2OnDataLost @ 0x1C015581C (Bbr2OnDataLost.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C015617C (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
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
