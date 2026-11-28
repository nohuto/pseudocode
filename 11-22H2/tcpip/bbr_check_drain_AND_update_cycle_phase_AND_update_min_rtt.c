/*
 * XREFs of bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC
 * Callers:
 *     Bbr2OnAck @ 0x1C0154590 (Bbr2OnAck.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     bbr2_check_time_to_cruise @ 0x1C01553F8 (bbr2_check_time_to_cruise.c)
 *     bbr2_check_time_to_probe_bw @ 0x1C0155470 (bbr2_check_time_to_probe_bw.c)
 *     bbr2_handle_inflight_too_high @ 0x1C01554AC (bbr2_handle_inflight_too_high.c)
 *     bbr2_has_elapsed_in_phase @ 0x1C0155534 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_is_inflight_too_high @ 0x1C01555CC (bbr2_is_inflight_too_high.c)
 *     bbr2_raise_inflight_hi_slope @ 0x1C01556A0 (bbr2_raise_inflight_hi_slope.c)
 *     bbr2_start_bw_probe_cruise @ 0x1C0155708 (bbr2_start_bw_probe_cruise.c)
 *     bbr2_start_bw_probe_down @ 0x1C0155744 (bbr2_start_bw_probe_down.c)
 *     bbr2_start_bw_probe_refill @ 0x1C0155850 (bbr2_start_bw_probe_refill.c)
 *     bbr2_start_bw_probe_up @ 0x1C01558DC (bbr2_start_bw_probe_up.c)
 *     bbr_bdp @ 0x1C01559C0 (bbr_bdp.c)
 *     bbr_check_probe_rtt_done @ 0x1C0155F68 (bbr_check_probe_rtt_done.c)
 *     bbr_packets_in_net_at_edt @ 0x1C01560C4 (bbr_packets_in_net_at_edt.c)
 *     bbr_probe_rtt_cwnd @ 0x1C0156104 (bbr_probe_rtt_cwnd.c)
 *     bbr_save_cwnd @ 0x1C0156184 (bbr_save_cwnd.c)
 */

__int64 __fastcall bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // r12d
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v8; // edi
  int v9; // r8d
  unsigned __int64 v10; // r13
  unsigned int v11; // edx
  int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // r11d
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  int v19; // eax
  __int64 v20; // rdx
  char v21; // r9
  unsigned int *v22; // rdi
  unsigned int v23; // esi
  unsigned int v24; // r11d
  unsigned int v25; // ebp
  unsigned int *v26; // r11
  unsigned int v27; // r8d
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // r9d
  int v31; // eax
  int v32; // edx
  int v33; // eax
  int v34; // ecx
  int v35; // r9d
  unsigned int v36; // eax
  int v37; // ecx
  int v38; // eax
  unsigned __int64 v39; // rcx
  int v40; // edi
  __int64 result; // rax
  __int64 v42; // rbp
  unsigned __int64 v43; // r14
  unsigned __int64 v44; // rsi
  bool v45; // zf
  unsigned int v46; // ecx
  int v47; // ecx

  v5 = 1;
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 1);
  v8 = *(_DWORD *)(a1 + 248);
  v9 = 256;
  v10 = MicrosecondCount / 0x3E8;
  if ( (v8 & 7) == 0 && (*(_DWORD *)(a1 + 252) & 0x400000) != 0 )
  {
    v8 = v8 & 0xFFFFFFF8 | 1;
    *(_DWORD *)(a1 + 248) = v8;
    v11 = *(_DWORD *)(a1 + 300);
    if ( v11 <= *(_DWORD *)(a1 + 304) )
      v11 = *(_DWORD *)(a1 + 304);
    v12 = *(_DWORD *)(a1 + 168) * bbr_bdp(a1, v11, 256);
    *(_DWORD *)(a1 + 332) &= ~0x1000u;
    *(_DWORD *)(a1 + 272) &= ~0x10000000u;
    *(_DWORD *)(a1 + 292) = 0;
    *(_DWORD *)(a1 + 308) = 0;
    *(_DWORD *)(a1 + 204) = v12;
  }
  v13 = v8;
  if ( (v8 & 7) == 1 )
  {
    v14 = *(_DWORD *)(a1 + 300);
    if ( v14 <= *(_DWORD *)(a1 + 304) )
      v14 = *(_DWORD *)(a1 + 304);
    bbr_bdp(a1, v14, v9);
    v15 = bbr_packets_in_net_at_edt(a1, a3);
    if ( v15 <= v16 )
    {
      *(_DWORD *)(a1 + 248) = v8 & 0xFFFFFFF8 | 2;
      bbr2_start_bw_probe_down(a1);
      v13 = *(_DWORD *)(a1 + 248);
    }
  }
  if ( (*(_DWORD *)(a1 + 252) & 0x400000) != 0 )
  {
    v17 = *(_DWORD *)(a1 + 332);
    if ( (v17 & 0xE000) == 0x4000 && (v13 & 8) != 0 )
    {
      v17 = v17 & 0xFFFF1FFF | 0x6000;
      *(_DWORD *)(a1 + 332) = v17;
    }
    if ( (v17 & 0xE000) == 0x8000 && (v13 & 8) != 0 )
    {
      v18 = v17 & 0xFFFF1FFE;
      *(_DWORD *)(a1 + 332) = v18;
      if ( (v13 & 7) == 2 )
      {
        if ( !*(_BYTE *)(a2 + 40) )
        {
          v19 = *(_DWORD *)(a1 + 304);
          if ( v19 )
          {
            *(_DWORD *)(a1 + 304) = 0;
            *(_DWORD *)(a1 + 300) = v19;
          }
        }
        if ( (v18 & 6) == 4 )
        {
          bbr2_start_bw_probe_refill(a1);
          goto LABEL_58;
        }
      }
    }
    if ( bbr2_is_inflight_too_high(a1, a2) )
    {
      if ( (v21 & 1) != 0 )
        bbr2_handle_inflight_too_high((_DWORD *)a1, v20);
      v22 = (unsigned int *)(a1 + 316);
    }
    else
    {
      v26 = (unsigned int *)(a1 + 316);
      v27 = *(_DWORD *)(a1 + 316);
      v22 = (unsigned int *)(a1 + 316);
      if ( v27 != -1 )
      {
        v28 = *(_DWORD *)(a2 + 12);
        if ( v28 > v27 )
        {
          *v26 = v28;
          v27 = v28;
        }
        if ( (v13 & 7) == 2 && (v13 & 0x3800000) == 0 )
        {
          if ( *(_DWORD *)(a1 + 508) != 2 || (unsigned int)(*(_DWORD *)(a1 + 200) / *(_DWORD *)(a1 + 168)) < v27 )
          {
            *(_DWORD *)(a1 + 324) = 0;
            goto LABEL_58;
          }
          v29 = *(_DWORD *)(a1 + 324) + *(_DWORD *)(a2 + 36);
          v30 = *(_DWORD *)(a1 + 320);
          *(_DWORD *)(a1 + 324) = v29;
          if ( v29 >= v30 )
          {
            *(_DWORD *)(a1 + 324) = v29 % v30;
            *v26 = v27 + v29 / v30;
          }
          if ( (v13 & 8) != 0 )
            bbr2_raise_inflight_hi_slope((_DWORD *)a1);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 248) & 7) == 2 )
    {
      v23 = bbr_packets_in_net_at_edt(a1, a3);
      v25 = *(_DWORD *)(a1 + 300);
      if ( v25 <= *(_DWORD *)(a1 + 304) )
        v25 = *(_DWORD *)(a1 + 304);
      switch ( (v24 >> 23) & 7 )
      {
        case 0u:
          v31 = *(_DWORD *)(a1 + 332);
          if ( (v31 & 2) != 0 && v23 >= *v22 )
          {
            *(_DWORD *)(a1 + 332) = v31 | 4;
          }
          else if ( !bbr2_has_elapsed_in_phase(a1, *(_DWORD *)(a1 + 216))
                 || v23 < (unsigned int)bbr_bdp(a1, v25, (*(_DWORD *)(a1 + 344) >> 21) & 0x1FF) )
          {
            break;
          }
          *(_DWORD *)(a1 + 332) &= ~2u;
          bbr2_start_bw_probe_down(a1);
          break;
        case 1u:
          if ( !bbr2_check_time_to_probe_bw(a1) && bbr2_check_time_to_cruise(a1, v23) )
            bbr2_start_bw_probe_cruise((_DWORD *)a1);
          break;
        case 2u:
          bbr2_check_time_to_probe_bw(a1);
          break;
        default:
          if ( ((v24 >> 23) & 7) == 3 && (v24 & 8) != 0 )
          {
            *(_DWORD *)(a1 + 332) |= 1u;
            bbr2_start_bw_probe_up(a1);
          }
          break;
      }
    }
  }
LABEL_58:
  v32 = *(_DWORD *)(a1 + 232);
  v33 = *(_DWORD *)(a2 + 28);
  v34 = v10 - (*(_WORD *)(a1 + 348) & 0x3FFF) - v32;
  if ( v33 >= 0 && (v33 <= *(_DWORD *)(a1 + 228) || v34 > 0) )
  {
    *(_DWORD *)(a1 + 228) = v33;
    v32 = v10;
    *(_DWORD *)(a1 + 232) = v10;
  }
  v35 = *(_DWORD *)(a1 + 340);
  v36 = *(_DWORD *)(a1 + 228);
  if ( v36 <= *(_DWORD *)(a1 + 216)
    || (int)(v10 - 1000 * ((*(_DWORD *)(a1 + 340) >> 4) & 0x1F) - *(_DWORD *)(a1 + 220)) > 0 )
  {
    *(_DWORD *)(a1 + 216) = v36;
    *(_DWORD *)(a1 + 220) = v32;
  }
  if ( (v35 & 0x3FE00) != 0 && v34 > 0 )
  {
    v37 = *(_DWORD *)(a1 + 248);
    if ( (v37 & 0x200000) == 0 && (v37 & 7) != 3 )
    {
      *(_DWORD *)(a1 + 248) = v37 & 0xFFFFFFF8 | 3;
      bbr_save_cwnd(a1);
      v38 = *(_DWORD *)(a1 + 332);
      *(_DWORD *)(a1 + 224) = 0;
      v39 = *(unsigned int *)(a1 + 168);
      *(_DWORD *)(a1 + 332) = v38 & 0xFFFF1FFF | 0x8000;
      *(_DWORD *)(a1 + 236) = *(_QWORD *)(a1 + 1088) / v39;
    }
  }
  v40 = *(_DWORD *)(a1 + 248);
  result = v40 & 7;
  if ( (*(_BYTE *)(a1 + 248) & 7) == 3 )
  {
    v42 = *(unsigned int *)(a1 + 1064);
    v43 = *(_QWORD *)(a1 + 1088);
    v44 = *(unsigned int *)(a1 + 168);
    result = (v43 + v42) / v44;
    if ( (unsigned int)result > 1 )
      v5 = (v43 + v42) / v44;
    v45 = *(_DWORD *)(a1 + 224) == 0;
    *(_DWORD *)(a1 + 1100) = v5;
    if ( v45 )
    {
      v46 = bbr_probe_rtt_cwnd(a1);
      result = (unsigned int)v42 / (unsigned int)v44;
      if ( (unsigned int)result <= v46 )
      {
        v47 = (*(_DWORD *)(a1 + 340) >> 9) & 0x1FF;
        *(_DWORD *)(a1 + 248) = v40 & 0xFFBFFFFF;
        result = v43 / v44;
        *(_DWORD *)(a1 + 224) = v10 + v47;
        *(_DWORD *)(a1 + 236) = v43 / v44;
      }
    }
    else
    {
      if ( (v40 & 8) != 0 )
      {
        v40 |= 0x400000u;
        *(_DWORD *)(a1 + 248) = v40;
      }
      if ( (v40 & 0x400000) != 0 )
        result = bbr_check_probe_rtt_done(a1);
    }
  }
  if ( *(int *)(a2 + 20) > 0 )
    *(_DWORD *)(a1 + 248) &= ~0x200000u;
  return result;
}
