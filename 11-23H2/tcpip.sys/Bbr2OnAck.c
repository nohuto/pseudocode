/*
 * XREFs of Bbr2OnAck
 * Callers:
 *     TcpTcbFastDatagram
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     bbr2_inflight_with_headroom
 *     bbr2_is_inflight_too_high
 *     bbr2_is_probing_bandwidth
 *     bbr_bdp
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 *     bbr_probe_rtt_cwnd
 *     bbr_set_pacing_rate
 */

__int64 __fastcall Bbr2OnAck(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // edi
  unsigned __int64 v4; // r11
  unsigned int v5; // r9d
  unsigned int v6; // r15d
  int v9; // esi
  unsigned int v10; // edx
  __int16 v11; // cx
  unsigned __int64 v12; // r9
  __int64 v13; // rax
  int v14; // ebp
  unsigned int v15; // ecx
  int v16; // ebp
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // eax
  int v20; // r10d
  unsigned int v21; // eax
  unsigned int v22; // r13d
  int v23; // r12d
  int v24; // r10d
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // r15d
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdx
  unsigned int v30; // r8d
  int v31; // r9d
  int v32; // r10d
  unsigned int v33; // ebp
  unsigned int v34; // eax
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rdx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  int v40; // eax
  unsigned __int64 v41; // rcx
  unsigned int v42; // eax
  int v43; // r10d
  unsigned int v44; // r8d
  unsigned int v45; // edx
  unsigned int v46; // edx
  bool v47; // zf
  unsigned __int64 v48; // rax
  unsigned int v49; // ecx
  unsigned int v50; // r9d
  unsigned int v51; // edx
  unsigned int v52; // eax
  int v53; // edx
  unsigned __int64 v54; // r8
  unsigned int v55; // ecx
  unsigned int v56; // eax
  unsigned __int64 v57; // r9
  unsigned int v58; // eax
  unsigned int v59; // ecx
  __int64 v60; // r9
  int v61; // r11d
  unsigned int v62; // r9d
  int v63; // r10d
  unsigned int v64; // edx
  int v65; // r8d
  unsigned int v66; // edx
  unsigned int v67; // r9d
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // ecx
  int v71; // ecx
  unsigned int v72; // ecx
  unsigned int v73; // esi
  unsigned int v74; // eax
  unsigned int v75; // ecx
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  int v79; // r15d
  int v80; // eax
  __int16 v81; // bp
  int v82; // r13d
  unsigned int v83; // r10d
  unsigned int v84; // eax
  unsigned int v85; // r8d
  unsigned int v86; // esi
  unsigned __int16 v87; // r12
  unsigned __int16 v88; // r11
  unsigned int v89; // ecx
  int v90; // ebp
  unsigned __int16 v91; // ax
  unsigned __int64 v92; // rcx
  unsigned int v93; // eax
  unsigned int v94; // ecx
  unsigned int v95; // edx
  unsigned int v96; // eax
  unsigned int v97; // eax
  unsigned int v98; // ebp
  unsigned int v99; // esi
  int v100; // r15d
  unsigned int v101; // eax
  unsigned int v102; // ecx
  int v103; // esi
  unsigned int v104; // eax
  unsigned int v105; // ecx
  unsigned int v106; // r8d
  unsigned int v107; // ecx
  int v108; // eax
  bool v109; // cc
  __int64 result; // rax
  unsigned int v111; // [rsp+60h] [rbp+8h]
  int v112; // [rsp+68h] [rbp+10h]

  v3 = 0;
  v4 = *(int *)(a2 + 24);
  v5 = *(_DWORD *)(a1 + 248) & 0xFFFFFFF7;
  *(_DWORD *)(a1 + 248) = v5;
  v6 = a3;
  LOWORD(v9) = v5;
  if ( (int)v4 <= 0 || *(_DWORD *)(a2 + 8) - *(_DWORD *)(a1 + 236) < 0 )
  {
    LODWORD(v12) = 0;
    if ( (int)v4 <= 0 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v9 = v5 | 8;
    v10 = *(_DWORD *)(a1 + 332);
    v11 = 255;
    *(_DWORD *)(a1 + 236) = *(_QWORD *)(a1 + 1088) / (unsigned __int64)*(unsigned int *)(a1 + 168);
    LODWORD(v12) = 0;
    *(_DWORD *)(a1 + 248) = v9;
    if ( (unsigned int)(unsigned __int8)(v10 >> 3) + 1 < 0xFF )
    {
      v11 = (unsigned __int8)(v10 >> 3) + 1;
    }
    *(_DWORD *)(a1 + 332) = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(8 * v11)) & 0x7F8;
  }
  v13 = *(int *)(a2 + 20);
  if ( (int)v13 >= 0 )
  {
    v12 = (v4 + (v13 << 24) - 1) / v4;
  }
LABEL_9:
  v112 = *(_DWORD *)(a1 + 340);
  v14 = v112;
  if ( (v112 & 0x20000000) == 0 || (v9 & 0x200) == 0 || !*(_BYTE *)(a2 + 40) )
  {
    goto LABEL_19;
  }
  v15 = *(_DWORD *)(a1 + 300);
  if ( v15 <= *(_DWORD *)(a1 + 304) )
  {
    v15 = *(_DWORD *)(a1 + 304);
  }
  if ( (unsigned int)v12 < v15 && (*(_DWORD *)(a1 + 332) & 0x1000) == 0 )
  {
    v16 = *(_DWORD *)(a1 + 216);
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, a3);
    if ( (((unsigned __int8)v9 ^ *(_BYTE *)(a1 + 248)) & 7) == 0
      && *(_DWORD *)(a1 + 216) == v16
      && (*(_DWORD *)(a1 + 248) & 0x200) != 0 )
    {
      goto LABEL_176;
    }
  }
  else
  {
LABEL_19:
    v17 = *(_DWORD *)(a1 + 332) & 0xFFFFF7FF;
    *(_DWORD *)(a1 + 332) = v17;
    if ( (int)v4 > 0 && *(_DWORD *)(a2 + 36) )
    {
      v18 = *(_DWORD *)(a1 + 304);
      if ( !*(_BYTE *)(a2 + 40) )
      {
        goto LABEL_25;
      }
      v19 = *(_DWORD *)(a1 + 300);
      if ( v19 <= v18 )
      {
        v19 = *(_DWORD *)(a1 + 304);
      }
      if ( (unsigned int)v12 >= v19 )
      {
LABEL_25:
        if ( (unsigned int)v12 > v18 )
        {
          v18 = v12;
        }
        *(_DWORD *)(a1 + 304) = v18;
      }
      v20 = 0;
      v21 = *(_DWORD *)(a1 + 292);
      v22 = *(_DWORD *)(a1 + 308);
      if ( *(int *)(a2 + 32) > 0 )
      {
        v20 = 4096;
      }
      v23 = *(_DWORD *)(a2 + 20);
      v24 = v17 ^ (v17 ^ (v17 | v20)) & 0x1000;
      v25 = v12;
      *(_DWORD *)(a1 + 332) = v24;
      if ( v21 > (unsigned int)v12 )
      {
        v25 = v21;
      }
      v111 = v25;
      if ( (int)v22 <= v23 )
      {
        v22 = v23;
      }
      *(_DWORD *)(a1 + 292) = v25;
      v26 = (unsigned int)(*(_DWORD *)(a2 + 8) - *(_DWORD *)(a1 + 276)) >> 31;
      *(_DWORD *)(a1 + 308) = v22;
      if ( !(_BYTE)v26 )
      {
        v27 = *(_DWORD *)(a1 + 168);
        v28 = *(_QWORD *)(a1 + 1088) / (unsigned __int64)v27;
        v29 = *(_QWORD *)(a1 + 1088) % (unsigned __int64)v27;
        *(_DWORD *)(a1 + 332) = v24 | 0x800;
        *(_DWORD *)(a1 + 276) = v28;
        if ( !bbr2_is_probing_bandwidth(a1, v29) && (v32 & 0x1000) != 0 )
        {
          v33 = *(_DWORD *)(a1 + 296);
          if ( v33 == -1 )
          {
            v33 = *(_DWORD *)(a1 + 300);
            if ( v33 <= v30 )
            {
              v33 = v30;
            }
          }
          v34 = *(_DWORD *)(a1 + 312);
          if ( v34 == -1 )
          {
            v34 = *(_DWORD *)(a1 + 200) / v27;
          }
          v35 = v111;
          v36 = 256 - (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 368);
          v37 = v33;
          v14 = v112;
          v38 = (unsigned __int64)(v36 * v37) >> 8;
          if ( v111 <= v38 )
          {
            v35 = v38;
          }
          *(_DWORD *)(a1 + 296) = v35;
          v39 = v36 * v34;
          v40 = v22;
          v41 = v39 >> 8;
          if ( v22 <= v41 )
          {
            v40 = v41;
          }
          *(_DWORD *)(a1 + 312) = v40;
        }
        v6 = a3;
        *(_DWORD *)(a1 + 332) = v32 & 0xFFFFEFFF;
        *(_DWORD *)(a1 + 292) = v31;
        *(_DWORD *)(a1 + 308) = v23;
      }
    }
    v42 = *(unsigned __int16 *)(a1 + 350);
    if ( (v42 & 0x7FF) != 0 )
    {
      v43 = *(_DWORD *)(a2 + 36);
      if ( v43 )
      {
        if ( *(int *)(a2 + 20) >= 0 && (int)v4 > 0 )
        {
          v44 = v42 >> 11;
          if ( (v9 & 8) != 0 )
          {
            v45 = ((*(_DWORD *)(a1 + 272) >> 20) & 0x1F) + 1;
            if ( v45 > 0x1F )
            {
              v45 = 31;
            }
            v46 = *(_DWORD *)(a1 + 272) ^ (*(_DWORD *)(a1 + 272) ^ (v45 << 20)) & 0x1F00000;
            v47 = (*(_DWORD *)(a1 + 252) & 0x400000) == 0;
            *(_DWORD *)(a1 + 272) = v46;
            if ( v47 && (v14 & 0x10000000) != 0 )
            {
              v44 = 1;
            }
            if ( ((v46 >> 20) & 0x1F) >= v44 )
            {
              v48 = v46 & 0xFE0FFFFF ^ (v46 & 0xFE0FFFFF ^ ~(v46 & 0xFE0FFFFF)) & 0x2000000;
              *(_DWORD *)(a1 + 272) = v48;
              *(_WORD *)(a1 + 2 * ((v48 >> 25) & 1) + 268) = 0;
            }
          }
          v49 = *(_DWORD *)(a1 + 300);
          v50 = 0;
          v51 = *(_DWORD *)(a1 + 304);
          if ( *(_DWORD *)(a1 + 1104) - *(_DWORD *)(a1 + 264) > 0 )
          {
            v50 = *(_DWORD *)(a1 + 1104) - *(_DWORD *)(a1 + 264);
          }
          v52 = *(_DWORD *)(a1 + 300);
          if ( v49 <= v51 )
          {
            v52 = *(_DWORD *)(a1 + 304);
          }
          if ( v52 >= *(_DWORD *)(a1 + 296) )
          {
            v49 = *(_DWORD *)(a1 + 296);
          }
          else if ( v49 <= v51 )
          {
            v49 = *(_DWORD *)(a1 + 304);
          }
          v53 = *(_DWORD *)(a1 + 272);
          v54 = (v50 * (unsigned __int64)v49) >> 24;
          if ( (v53 & 0xFFFFFu) <= (unsigned int)v54 || v43 + (v53 & 0xFFFFFu) >= 0x100000 )
          {
            *(_DWORD *)(a1 + 264) = *(_DWORD *)(a1 + 1104);
            LODWORD(v54) = 0;
            v53 &= 0xFFF00000;
          }
          v55 = v43 + (v53 & 0xFFFFF);
          if ( v55 > 0xFFFFF )
          {
            v55 = 0xFFFFF;
          }
          v56 = v53 ^ (v55 ^ v53) & 0xFFFFF;
          v57 = v56;
          *(_DWORD *)(a1 + 272) = v56;
          v58 = *(_DWORD *)(a1 + 200) / *(_DWORD *)(a1 + 168);
          v59 = ((v53 ^ (v55 ^ v53) & 0xFFFFF) & 0xFFFFF) - v54;
          if ( v59 < v58 )
          {
            v58 = v59;
          }
          v60 = (v57 >> 25) & 1;
          if ( v58 > *(unsigned __int16 *)(a1 + 2 * v60 + 268) )
          {
            *(_WORD *)(a1 + 2 * v60 + 268) = v58;
          }
        }
      }
    }
    v61 = 786432;
    if ( (*(_DWORD *)(a1 + 252) & 0x400000) == 0 )
    {
      if ( *(_DWORD *)(a2 + 32) && (*(_DWORD *)(a1 + 332) & 0xF0000u) < 0xF0000 )
      {
        *(_DWORD *)(a1 + 332) ^= (*(_DWORD *)(a1 + 332) ^ (*(_DWORD *)(a1 + 332) + 0x10000)) & 0xF0000;
      }
      v62 = *(_DWORD *)(a1 + 332);
      if ( ((*(_DWORD *)(a1 + 368) >> 17) & 0xF) != 0
        && (v62 & 0x800) != 0
        && (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000
        && (HIWORD(v62) & 0xF) >= ((*(_DWORD *)(a1 + 368) >> 17) & 0xFu)
        && bbr2_is_inflight_too_high(a1, a2) )
      {
        *(_DWORD *)(a1 + 252) = v63 | 0x400000;
        v64 = *(_DWORD *)(a1 + 300);
        if ( v64 <= *(_DWORD *)(a1 + 304) )
        {
          v64 = *(_DWORD *)(a1 + 304);
        }
        *(_DWORD *)(a1 + 316) = bbr_bdp(a1, v64, 256);
      }
      else if ( (v62 & 0x800) != 0 )
      {
        *(_DWORD *)(a1 + 332) = v62 & 0xFFF0FFFF;
      }
    }
    v65 = *(_DWORD *)(a1 + 252);
    if ( (v65 & 0x400000) == 0 && (*(_DWORD *)(a1 + 248) & 8) != 0 && !*(_BYTE *)(a2 + 40) )
    {
      v66 = *(_DWORD *)(a1 + 300);
      v67 = *(_DWORD *)(a1 + 304);
      v68 = v66;
      if ( v66 <= v67 )
      {
        v68 = *(_DWORD *)(a1 + 304);
      }
      if ( v68 < (unsigned int)((*(unsigned int *)(a1 + 260) * (unsigned __int64)(*(_DWORD *)(a1 + 344) & 0x3FF)) >> 8) )
      {
        *(_DWORD *)(a1 + 252) = (v65 ^ (v65 ^ (v65 + 0x800000)) & 0x1800000) & 0xFFBFFFFF | ((v61 & ((v65 ^ (v65 ^ (v65 + 0x800000)) & 0x1800000u) >> 5)) >= (*(_DWORD *)(a1 + 340) & 0x1C0000u)
                                                                                           ? 0x400000
                                                                                           : 0);
      }
      else
      {
        if ( v66 <= v67 )
        {
          v66 = *(_DWORD *)(a1 + 304);
        }
        *(_DWORD *)(a1 + 252) = v65 & 0xFE7FFFFF;
        *(_DWORD *)(a1 + 260) = v66;
      }
    }
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, v6);
  }
  switch ( *(_DWORD *)(a1 + 248) & 7 )
  {
    case 0:
      *(_DWORD *)(a1 + 252) ^= (*(_DWORD *)(a1 + 252) ^ *(_DWORD *)(a1 + 336)) & 0x7FF;
      v71 = 2 * *(_DWORD *)(a1 + 344);
      goto LABEL_110;
    case 1:
      v72 = *(_DWORD *)(a1 + 252) & 0xFFFFF800 | (*(_DWORD *)(a1 + 336) >> 11) & 0x3FF;
      v69 = v72 ^ (v72 ^ (2 * *(_DWORD *)(a1 + 344))) & 0x3FF800;
      goto LABEL_108;
    case 2:
      v70 = *(_DWORD *)(a1 + 336);
      *(_DWORD *)(a1 + 252) ^= (*(_DWORD *)(a1 + 252) ^ *(unsigned __int16 *)(a1
                                                                            + 2
                                                                            * (((unsigned __int64)*(unsigned int *)(a1 + 248) >> 23) & 7)
                                                                            + 352)) & 0x7FF;
      v71 = v70 >> 10;
LABEL_110:
      *(_DWORD *)(a1 + 252) ^= (*(_DWORD *)(a1 + 252) ^ v71) & 0x3FF800;
      break;
    case 3:
      v69 = *(_DWORD *)(a1 + 252) & 0xFFC00000 | 0x80100;
LABEL_108:
      *(_DWORD *)(a1 + 252) = v69;
      break;
  }
  v73 = *(_DWORD *)(a1 + 300);
  v74 = v73;
  v75 = *(_DWORD *)(a1 + 304);
  if ( v73 <= v75 )
  {
    v74 = *(_DWORD *)(a1 + 304);
  }
  if ( v74 >= *(_DWORD *)(a1 + 296) )
  {
    v73 = *(_DWORD *)(a1 + 296);
  }
  else if ( v73 <= v75 )
  {
    v73 = *(_DWORD *)(a1 + 304);
  }
  bbr_set_pacing_rate((unsigned int *)a1, v73, *(_DWORD *)(a1 + 252) & 0x7FF);
  v79 = *(_DWORD *)(a2 + 36);
  if ( v79 )
  {
    v80 = bbr_bdp(a1, v73, (*(_DWORD *)(a1 + 252) >> 11) & 0x7FF);
    v81 = *(_WORD *)(a1 + 350);
    v82 = v80;
    if ( (v81 & 0x7FF) != 0 && ((*(_DWORD *)(a1 + 340) & 0x10000000) != 0 || (v78 & 0x400000) != 0) )
    {
      v83 = *(_DWORD *)(a1 + 300);
      v84 = v83;
      v85 = *(_DWORD *)(a1 + 304);
      v86 = *(_DWORD *)(a1 + 296);
      v87 = *(_WORD *)(a1 + 268);
      if ( v83 <= v85 )
      {
        v84 = *(_DWORD *)(a1 + 304);
      }
      v88 = *(_WORD *)(a1 + 270);
      if ( v84 >= v86 )
      {
        v89 = *(_DWORD *)(a1 + 296);
      }
      else
      {
        v89 = *(_DWORD *)(a1 + 300);
        if ( v83 <= v85 )
        {
          v89 = *(_DWORD *)(a1 + 304);
        }
      }
      v90 = v81 & 0x7FF;
      v91 = *(_WORD *)(a1 + 268);
      if ( v87 <= v88 )
      {
        v91 = *(_WORD *)(a1 + 270);
      }
      if ( (unsigned __int64)(v90 * (unsigned int)v91) >> 8 >= (100000 * (unsigned __int64)v89) >> 24 )
      {
        v93 = *(_DWORD *)(a1 + 304);
        if ( v83 > v85 )
        {
          v93 = *(_DWORD *)(a1 + 300);
        }
        if ( v93 >= v86 )
        {
          v85 = *(_DWORD *)(a1 + 296);
        }
        else if ( v83 > v85 )
        {
          v85 = *(_DWORD *)(a1 + 300);
        }
        v92 = (100000 * (unsigned __int64)v85) >> 24;
      }
      else
      {
        if ( v87 > v88 )
        {
          v88 = *(_WORD *)(a1 + 268);
        }
        v92 = (unsigned __int64)(v90 * (unsigned int)v88) >> 8;
      }
      v82 += v92;
    }
    v77 = *(unsigned int *)(a1 + 168);
    v94 = *(_DWORD *)(a1 + 248) & 0xFFFFFDFF;
    v95 = *(_DWORD *)(a1 + 200);
    v96 = v82 * *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 248) = v94;
    if ( (v78 & 0x400000) != 0 )
    {
      v78 = (_DWORD)v77 * v79 + v95;
      if ( (unsigned int)v78 < v96 )
      {
        v96 = v77 * v79 + v95;
      }
      else
      {
        *(_DWORD *)(a1 + 248) = v94 | 0x200;
      }
    }
    else if ( v95 < v96 || (v78 = 2 * (unsigned int)v77 * ((unsigned int)v78 >> 25), v95 < (unsigned int)v78) )
    {
      v96 = v95 + v77 * v79;
    }
    else
    {
      v96 = v95;
      *(_DWORD *)(a1 + 248) = v94 | 0x200;
    }
    v76 = v96 % (unsigned int)v77;
    v97 = v96 / (unsigned int)v77;
    if ( v97 <= (*(_DWORD *)(a1 + 340) & 0xFu) )
    {
      v97 = *(_DWORD *)(a1 + 340) & 0xF;
    }
    *(_DWORD *)(a1 + 200) = v77 * v97;
  }
  v98 = *(_DWORD *)(a1 + 200);
  v99 = *(_DWORD *)(a1 + 248);
  if ( v98 >= *(_DWORD *)(a1 + 156) )
  {
    v98 = *(_DWORD *)(a1 + 156);
  }
  v100 = v99 & 7;
  *(_DWORD *)(a1 + 200) = v98;
  if ( v100 == 3 )
  {
    v101 = bbr_probe_rtt_cwnd((_DWORD *)a1);
    v102 = *(_DWORD *)(a1 + 168);
    v77 = v101;
    v76 = v98 % v102;
    if ( v98 / v102 < v101 )
    {
      v77 = v98 / v102;
    }
    v98 = v77 * *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 200) = v98;
  }
  if ( (*(_DWORD *)(a1 + 332) & 0x100000) != 0 )
  {
    v103 = (v99 >> 23) & 7;
    if ( v100 != 2 || v103 == 2 )
    {
      if ( v100 == 3 || v100 == 2 && v103 == 2 )
      {
        v104 = bbr2_inflight_with_headroom((unsigned int *)a1, v76, v77, v78);
      }
      else
      {
        v104 = -1;
      }
    }
    else
    {
      v104 = *(_DWORD *)(a1 + 316);
    }
    v105 = *(_DWORD *)(a1 + 312);
    if ( v104 < v105 )
    {
      v105 = v104;
    }
    v106 = *(_DWORD *)(a1 + 340) & 0xF;
    if ( v105 > v106 )
    {
      v106 = v105;
    }
    v107 = *(_DWORD *)(a1 + 168);
    v108 = v98 / v107;
    if ( v106 < v98 / v107 )
    {
      v108 = v106;
    }
    *(_DWORD *)(a1 + 200) = v108 * v107;
  }
LABEL_176:
  v109 = *(_DWORD *)(a2 + 16) <= 0;
  *(_DWORD *)(a1 + 244) = (*(_DWORD *)(a1 + 120) >> 18) & 3;
  result = *(unsigned int *)(a1 + 272);
  if ( !v109 )
  {
    v3 = 0x10000000;
  }
  *(_DWORD *)(a1 + 272) = result ^ (result ^ (result | v3)) & 0x10000000;
  return result;
}
