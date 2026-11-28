/*
 * XREFs of bbr2_start_bw_probe_down @ 0x1C0155EC4
 * Callers:
 *     bbr2_handle_inflight_too_high @ 0x1C0155C2C (bbr2_handle_inflight_too_high.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C015617C (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr_check_probe_rtt_done @ 0x1C01566E8 (bbr_check_probe_rtt_done.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

unsigned int __fastcall bbr2_start_bw_probe_down(__int64 a1)
{
  int v2; // eax
  unsigned __int64 v3; // rcx
  unsigned int result; // eax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 332) &= ~0x1000u;
  *(_DWORD *)(a1 + 272) &= ~0x10000000u;
  *(_DWORD *)(a1 + 292) = 0;
  *(_DWORD *)(a1 + 308) = 0;
  *(_DWORD *)(a1 + 320) = -1;
  v5 = 0;
  SystemPrng(&v5, 4LL);
  *(_DWORD *)(a1 + 332) ^= (*(_DWORD *)(a1 + 332) ^ (8 * (v5 % (*(_BYTE *)(a1 + 375) & 0xFu)))) & 0x7F8;
  SystemPrng(&v5, 4LL);
  *(_DWORD *)(a1 + 328) = (*(_DWORD *)(a1 + 376) & 0x3FFFFFF) + v5 % (*(_DWORD *)(a1 + 380) & 0x3FFFFFFu);
  v2 = TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL);
  v3 = *(unsigned int *)(a1 + 168);
  *(_DWORD *)(a1 + 240) = v2;
  *(_DWORD *)(a1 + 332) = *(_DWORD *)(a1 + 332) & 0xFFFF1FFF | 0x8000;
  *(_DWORD *)(a1 + 236) = *(_QWORD *)(a1 + 1088) / v3;
  result = *(_DWORD *)(a1 + 248) & 0xFC7FFDFF | 0x800000;
  *(_DWORD *)(a1 + 248) = result;
  return result;
}
