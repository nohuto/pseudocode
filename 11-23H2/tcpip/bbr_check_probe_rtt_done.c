/*
 * XREFs of bbr_check_probe_rtt_done @ 0x1C01566E8
 * Callers:
 *     Bbr2OnCWndEvent @ 0x1C01556DC (Bbr2OnCWndEvent.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C015617C (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     bbr2_start_bw_probe_cruise @ 0x1C0155E88 (bbr2_start_bw_probe_cruise.c)
 *     bbr2_start_bw_probe_down @ 0x1C0155EC4 (bbr2_start_bw_probe_down.c)
 */

int __fastcall bbr_check_probe_rtt_done(_DWORD *a1)
{
  __int64 MicrosecondCount; // rcx
  unsigned __int64 v3; // rcx
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned int v6; // r8d
  unsigned int v7; // eax
  int v8; // ecx
  bool v9; // zf

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 1);
  v4 = (unsigned __int64)MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v3 = *((_QWORD *)&v4 + 1) + ((unsigned __int64)(MicrosecondCount - *((_QWORD *)&v4 + 1)) >> 1);
  DWORD2(v4) = a1[56];
  v5 = v3 >> 9;
  if ( DWORD2(v4) )
  {
    LODWORD(v4) = v5 - DWORD2(v4);
    if ( (int)v5 - DWORD2(v4) > 0 )
    {
      v6 = a1[42];
      v7 = a1[50] / v6;
      a1[58] = v5;
      if ( v7 <= a1[64] )
        v7 = a1[64];
      v8 = a1[62];
      a1[50] = v6 * v7;
      LODWORD(v4) = -1;
      v9 = (a1[63] & 0x400000) == 0;
      a1[74] = -1;
      a1[78] = -1;
      if ( v9 )
      {
        a1[62] = v8 & 0xFFFFFFF8;
      }
      else
      {
        a1[62] = v8 & 0xFFFFFFF8 | 2;
        bbr2_start_bw_probe_down((__int64)a1);
        LODWORD(v4) = bbr2_start_bw_probe_cruise(a1);
      }
    }
  }
  return v4;
}
