/*
 * XREFs of bbr2_start_bw_probe_cruise @ 0x1C0155708
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr_check_probe_rtt_done @ 0x1C0155F68 (bbr_check_probe_rtt_done.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall bbr2_start_bw_probe_cruise(_DWORD *a1)
{
  unsigned int v1; // edx
  unsigned int result; // eax

  v1 = a1[78];
  if ( v1 != -1 )
  {
    if ( v1 >= a1[79] )
      v1 = a1[79];
    a1[78] = v1;
  }
  result = a1[62] & 0xFC7FFDFF | 0x1000000;
  a1[62] = result;
  return result;
}
