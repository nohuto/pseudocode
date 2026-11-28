/*
 * XREFs of bbr_probe_rtt_cwnd @ 0x1C0156104
 * Callers:
 *     Bbr2OnAck @ 0x1C0154590 (Bbr2OnAck.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     bbr_bdp @ 0x1C01559C0 (bbr_bdp.c)
 */

__int64 __fastcall bbr_probe_rtt_cwnd(_DWORD *a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  unsigned int v5; // eax
  int v6; // r8d
  __int64 v7; // r9
  unsigned int v8; // r10d
  unsigned int v9; // r11d

  v1 = a1[92] >> 21;
  if ( !(_BYTE)v1 )
    return a1[85] & 0xF;
  v3 = a1[75];
  v4 = a1[74];
  if ( v3 <= a1[76] )
    v3 = a1[76];
  if ( v3 < a1[74] )
    v4 = v3;
  v5 = bbr_bdp((__int64)a1, v4, (unsigned __int8)v1);
  if ( v9 <= v5 )
  {
    if ( v3 < v8 )
      v8 = v3;
    return (unsigned int)bbr_bdp(v7, v8, v6);
  }
  return v9;
}
