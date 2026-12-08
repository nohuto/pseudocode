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
  unsigned int v29; // r8d
  int v30; // r9d
  int v31; // r10d
  unsigned int v32; // ebp
  unsigned int v33; // eax
  int v34; // ecx
  __int64 v35; // r8
  __int64 v36; // rdx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  int v39; // eax
  unsigned __int64 v40; // rcx
  unsigned int v41; // eax
  int v42; // r10d
  unsigned int v43; // r8d
  unsigned int v44; // edx
  unsigned int v45; // edx
  bool v46; // zf
  unsigned __int64 v47; // rax
  unsigned int v48; // ecx
  unsigned int v49; // r9d
  unsigned int v50; // edx
  unsigned int v51; // eax
  int v52; // edx
  unsigned __int64 v53; // r8
  unsigned int v54; // ecx
  unsigned int v55; // eax
  unsigned __int64 v56; // r9
  unsigned int v57; // eax
  unsigned int v58; // ecx
  __int64 v59; // r9
  int v60; // r11d
  unsigned int v61; // r9d
  int v62; // r10d
  unsigned int v63; // edx
  int v64; // r8d
  unsigned int v65; // edx
  unsigned int v66; // r9d
  unsigned int v67; // eax
  unsigned int v68; // eax
  unsigned int v69; // ecx
  int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // esi
  unsigned int v73; // eax
  unsigned int v74; // ecx
  int v75; // r15d
  int v76; // eax
  unsigned int v77; // r9d
  __int16 v78; // bp
  int v79; // r13d
  unsigned int v80; // r10d
  unsigned int v81; // eax
  unsigned int v82; // r8d
  unsigned int v83; // esi
  unsigned __int16 v84; // r12
  unsigned __int16 v85; // r11
  unsigned int v86; // ecx
  int v87; // ebp
  unsigned __int16 v88; // ax
  unsigned __int64 v89; // rcx
  unsigned int v90; // eax
  unsigned int v91; // r8d
  unsigned int v92; // ecx
  unsigned int v93; // edx
  unsigned int v94; // eax
  unsigned int v95; // eax
  unsigned int v96; // ebp
  unsigned int v97; // esi
  int v98; // r15d
  unsigned int v99; // r8d
  int v100; // esi
  unsigned int v101; // eax
  unsigned int v102; // ecx
  unsigned int v103; // r8d
  unsigned int v104; // ecx
  int v105; // eax
  bool v106; // cc
  __int64 result; // rax
  unsigned int v108; // [rsp+60h] [rbp+8h]
  int v109; // [rsp+68h] [rbp+10h]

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
  v109 = *(_DWORD *)(a1 + 340);
  v14 = v109;
  if ( (v109 & 0x20000000) == 0 || (v9 & 0x200) == 0 || !*(_BYTE *)(a2 + 40) )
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
      v108 = v25;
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
        *(_DWORD *)(a1 + 332) = v24 | 0x800;
        *(_DWORD *)(a1 + 276) = v28;
        if ( !bbr2_is_probing_bandwidth(a1) && (v31 & 0x1000) != 0 )
        {
          v32 = *(_DWORD *)(a1 + 296);
          if ( v32 == -1 )
          {
            v32 = *(_DWORD *)(a1 + 300);
            if ( v32 <= v29 )
            {
              v32 = v29;
            }
          }
          v33 = *(_DWORD *)(a1 + 312);
          if ( v33 == -1 )
          {
            v33 = *(_DWORD *)(a1 + 200) / v27;
          }
          v34 = v108;
          v35 = 256 - (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 368);
          v36 = v32;
          v14 = v109;
          v37 = (unsigned __int64)(v35 * v36) >> 8;
          if ( v108 <= v37 )
          {
            v34 = v37;
          }
          *(_DWORD *)(a1 + 296) = v34;
          v38 = v35 * v33;
          v39 = v22;
          v40 = v38 >> 8;
          if ( v22 <= v40 )
          {
            v39 = v40;
          }
          *(_DWORD *)(a1 + 312) = v39;
        }
        v6 = a3;
        *(_DWORD *)(a1 + 332) = v31 & 0xFFFFEFFF;
        *(_DWORD *)(a1 + 292) = v30;
        *(_DWORD *)(a1 + 308) = v23;
      }
    }
    v41 = *(unsigned __int16 *)(a1 + 350);
    if ( (v41 & 0x7FF) != 0 )
    {
      v42 = *(_DWORD *)(a2 + 36);
      if ( v42 )
      {
        if ( *(int *)(a2 + 20) >= 0 && (int)v4 > 0 )
        {
          v43 = v41 >> 11;
          if ( (v9 & 8) != 0 )
          {
            v44 = ((*(_DWORD *)(a1 + 272) >> 20) & 0x1F) + 1;
            if ( v44 > 0x1F )
            {
              v44 = 31;
            }
            v45 = *(_DWORD *)(a1 + 272) ^ (*(_DWORD *)(a1 + 272) ^ (v44 << 20)) & 0x1F00000;
            v46 = (*(_DWORD *)(a1 + 252) & 0x400000) == 0;
            *(_DWORD *)(a1 + 272) = v45;
            if ( v46 && (v14 & 0x10000000) != 0 )
            {
              v43 = 1;
            }
            if ( ((v45 >> 20) & 0x1F) >= v43 )
            {
              v47 = v45 & 0xFE0FFFFF ^ (v45 & 0xFE0FFFFF ^ ~(v45 & 0xFE0FFFFF)) & 0x2000000;
              *(_DWORD *)(a1 + 272) = v47;
              *(_WORD *)(a1 + 2 * ((v47 >> 25) & 1) + 268) = 0;
            }
          }
          v48 = *(_DWORD *)(a1 + 300);
          v49 = 0;
          v50 = *(_DWORD *)(a1 + 304);
          if ( *(_DWORD *)(a1 + 1104) - *(_DWORD *)(a1 + 264) > 0 )
          {
            v49 = *(_DWORD *)(a1 + 1104) - *(_DWORD *)(a1 + 264);
          }
          v51 = *(_DWORD *)(a1 + 300);
          if ( v48 <= v50 )
          {
            v51 = *(_DWORD *)(a1 + 304);
          }
          if ( v51 >= *(_DWORD *)(a1 + 296) )
          {
            v48 = *(_DWORD *)(a1 + 296);
          }
          else if ( v48 <= v50 )
          {
            v48 = *(_DWORD *)(a1 + 304);
          }
          v52 = *(_DWORD *)(a1 + 272);
          v53 = (v49 * (unsigned __int64)v48) >> 24;
          if ( (v52 & 0xFFFFFu) <= (unsigned int)v53 || v42 + (v52 & 0xFFFFFu) >= 0x100000 )
          {
            *(_DWORD *)(a1 + 264) = *(_DWORD *)(a1 + 1104);
            LODWORD(v53) = 0;
            v52 &= 0xFFF00000;
          }
          v54 = v42 + (v52 & 0xFFFFF);
          if ( v54 > 0xFFFFF )
          {
            v54 = 0xFFFFF;
          }
          v55 = v52 ^ (v54 ^ v52) & 0xFFFFF;
          v56 = v55;
          *(_DWORD *)(a1 + 272) = v55;
          v57 = *(_DWORD *)(a1 + 200) / *(_DWORD *)(a1 + 168);
          v58 = ((v52 ^ (v54 ^ v52) & 0xFFFFF) & 0xFFFFF) - v53;
          if ( v58 < v57 )
          {
            v57 = v58;
          }
          v59 = (v56 >> 25) & 1;
          if ( v57 > *(unsigned __int16 *)(a1 + 2 * v59 + 268) )
          {
            *(_WORD *)(a1 + 2 * v59 + 268) = v57;
          }
        }
      }
    }
    v60 = 786432;
    if ( (*(_DWORD *)(a1 + 252) & 0x400000) == 0 )
    {
      if ( *(_DWORD *)(a2 + 32) && (*(_DWORD *)(a1 + 332) & 0xF0000u) < 0xF0000 )
      {
        *(_DWORD *)(a1 + 332) ^= (*(_DWORD *)(a1 + 332) ^ (*(_DWORD *)(a1 + 332) + 0x10000)) & 0xF0000;
      }
      v61 = *(_DWORD *)(a1 + 332);
      if ( ((*(_DWORD *)(a1 + 368) >> 17) & 0xF) != 0
        && (v61 & 0x800) != 0
        && (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000
        && (HIWORD(v61) & 0xF) >= ((*(_DWORD *)(a1 + 368) >> 17) & 0xFu)
        && bbr2_is_inflight_too_high(a1, a2) )
      {
        *(_DWORD *)(a1 + 252) = v62 | 0x400000;
        v63 = *(_DWORD *)(a1 + 300);
        if ( v63 <= *(_DWORD *)(a1 + 304) )
        {
          v63 = *(_DWORD *)(a1 + 304);
        }
        *(_DWORD *)(a1 + 316) = bbr_bdp(a1, v63, 256);
      }
      else if ( (v61 & 0x800) != 0 )
      {
        *(_DWORD *)(a1 + 332) = v61 & 0xFFF0FFFF;
      }
    }
    v64 = *(_DWORD *)(a1 + 252);
    if ( (v64 & 0x400000) == 0 && (*(_DWORD *)(a1 + 248) & 8) != 0 && !*(_BYTE *)(a2 + 40) )
    {
      v65 = *(_DWORD *)(a1 + 300);
      v66 = *(_DWORD *)(a1 + 304);
      v67 = v65;
      if ( v65 <= v66 )
      {
        v67 = *(_DWORD *)(a1 + 304);
      }
      if ( v67 < (unsigned int)((*(unsigned int *)(a1 + 260) * (unsigned __int64)(*(_DWORD *)(a1 + 344) & 0x3FF)) >> 8) )
      {
        *(_DWORD *)(a1 + 252) = (v64 ^ (v64 ^ (v64 + 0x800000)) & 0x1800000) & 0xFFBFFFFF | ((v60 & ((v64 ^ (v64 ^ (v64 + 0x800000)) & 0x1800000u) >> 5)) >= (*(_DWORD *)(a1 + 340) & 0x1C0000u)
                                                                                           ? 0x400000
                                                                                           : 0);
      }
      else
      {
        if ( v65 <= v66 )
        {
          v65 = *(_DWORD *)(a1 + 304);
        }
        *(_DWORD *)(a1 + 252) = v64 & 0xFE7FFFFF;
        *(_DWORD *)(a1 + 260) = v65;
      }
    }
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, v6);
  }
  switch ( *(_DWORD *)(a1 + 248) & 7 )
  {
    case 0:
      *(_DWORD *)(a1 + 252) ^= (*(_DWORD *)(a1 + 252) ^ *(_DWORD *)(a1 + 336)) & 0x7FF;
      v70 = 2 * *(_DWORD *)(a1 + 344);
      goto LABEL_110;
    case 1:
      v71 = *(_DWORD *)(a1 + 252) & 0xFFFFF800 | (*(_DWORD *)(a1 + 336) >> 11) & 0x3FF;
      v68 = v71 ^ (v71 ^ (2 * *(_DWORD *)(a1 + 344))) & 0x3FF800;
      goto LABEL_108;
    case 2:
      v69 = *(_DWORD *)(a1 + 336);
      *(_DWORD *)(a1 + 252) ^= (*(_DWORD *)(a1 + 252) ^ *(unsigned __int16 *)(a1
                                                                            + 2
                                                                            * (((unsigned __int64)*(unsigned int *)(a1 + 248) >> 23) & 7)
                                                                            + 352)) & 0x7FF;
      v70 = v69 >> 10;
LABEL_110:
      *(_DWORD *)(a1 + 252) ^= (*(_DWORD *)(a1 + 252) ^ v70) & 0x3FF800;
      break;
    case 3:
      v68 = *(_DWORD *)(a1 + 252) & 0xFFC00000 | 0x80100;
LABEL_108:
      *(_DWORD *)(a1 + 252) = v68;
      break;
  }
  v72 = *(_DWORD *)(a1 + 300);
  v73 = v72;
  v74 = *(_DWORD *)(a1 + 304);
  if ( v72 <= v74 )
  {
    v73 = *(_DWORD *)(a1 + 304);
  }
  if ( v73 >= *(_DWORD *)(a1 + 296) )
  {
    v72 = *(_DWORD *)(a1 + 296);
  }
  else if ( v72 <= v74 )
  {
    v72 = *(_DWORD *)(a1 + 304);
  }
  bbr_set_pacing_rate((unsigned int *)a1, v72, *(_DWORD *)(a1 + 252) & 0x7FF);
  v75 = *(_DWORD *)(a2 + 36);
  if ( v75 )
  {
    v76 = bbr_bdp(a1, v72, (*(_DWORD *)(a1 + 252) >> 11) & 0x7FF);
    v78 = *(_WORD *)(a1 + 350);
    v79 = v76;
    if ( (v78 & 0x7FF) != 0 && ((*(_DWORD *)(a1 + 340) & 0x10000000) != 0 || (v77 & 0x400000) != 0) )
    {
      v80 = *(_DWORD *)(a1 + 300);
      v81 = v80;
      v82 = *(_DWORD *)(a1 + 304);
      v83 = *(_DWORD *)(a1 + 296);
      v84 = *(_WORD *)(a1 + 268);
      if ( v80 <= v82 )
      {
        v81 = *(_DWORD *)(a1 + 304);
      }
      v85 = *(_WORD *)(a1 + 270);
      if ( v81 >= v83 )
      {
        v86 = *(_DWORD *)(a1 + 296);
      }
      else
      {
        v86 = *(_DWORD *)(a1 + 300);
        if ( v80 <= v82 )
        {
          v86 = *(_DWORD *)(a1 + 304);
        }
      }
      v87 = v78 & 0x7FF;
      v88 = *(_WORD *)(a1 + 268);
      if ( v84 <= v85 )
      {
        v88 = *(_WORD *)(a1 + 270);
      }
      if ( (unsigned __int64)(v87 * (unsigned int)v88) >> 8 >= (100000 * (unsigned __int64)v86) >> 24 )
      {
        v90 = *(_DWORD *)(a1 + 304);
        if ( v80 > v82 )
        {
          v90 = *(_DWORD *)(a1 + 300);
        }
        if ( v90 >= v83 )
        {
          v82 = *(_DWORD *)(a1 + 296);
        }
        else if ( v80 > v82 )
        {
          v82 = *(_DWORD *)(a1 + 300);
        }
        v89 = (100000 * (unsigned __int64)v82) >> 24;
      }
      else
      {
        if ( v84 > v85 )
        {
          v85 = *(_WORD *)(a1 + 268);
        }
        v89 = (unsigned __int64)(v87 * (unsigned int)v85) >> 8;
      }
      v79 += v89;
    }
    v91 = *(_DWORD *)(a1 + 168);
    v92 = *(_DWORD *)(a1 + 248) & 0xFFFFFDFF;
    v93 = *(_DWORD *)(a1 + 200);
    v94 = v79 * v91;
    *(_DWORD *)(a1 + 248) = v92;
    if ( (v77 & 0x400000) != 0 )
    {
      if ( v91 * v75 + v93 < v94 )
      {
        v94 = v91 * v75 + v93;
      }
      else
      {
        *(_DWORD *)(a1 + 248) = v92 | 0x200;
      }
    }
    else if ( v93 < v94 || v93 < 2 * v91 * (v77 >> 25) )
    {
      v94 = v93 + v91 * v75;
    }
    else
    {
      v94 = v93;
      *(_DWORD *)(a1 + 248) = v92 | 0x200;
    }
    v95 = v94 / v91;
    if ( v95 <= (*(_DWORD *)(a1 + 340) & 0xFu) )
    {
      v95 = *(_DWORD *)(a1 + 340) & 0xF;
    }
    *(_DWORD *)(a1 + 200) = v91 * v95;
  }
  v96 = *(_DWORD *)(a1 + 200);
  v97 = *(_DWORD *)(a1 + 248);
  if ( v96 >= *(_DWORD *)(a1 + 156) )
  {
    v96 = *(_DWORD *)(a1 + 156);
  }
  v98 = v97 & 7;
  *(_DWORD *)(a1 + 200) = v96;
  if ( v98 == 3 )
  {
    v99 = bbr_probe_rtt_cwnd((_DWORD *)a1);
    if ( v96 / *(_DWORD *)(a1 + 168) < v99 )
    {
      v99 = v96 / *(_DWORD *)(a1 + 168);
    }
    v96 = v99 * *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 200) = v96;
  }
  if ( (*(_DWORD *)(a1 + 332) & 0x100000) != 0 )
  {
    v100 = (v97 >> 23) & 7;
    if ( v98 != 2 || v100 == 2 )
    {
      if ( v98 == 3 || v98 == 2 && v100 == 2 )
      {
        v101 = bbr2_inflight_with_headroom((unsigned int *)a1);
      }
      else
      {
        v101 = -1;
      }
    }
    else
    {
      v101 = *(_DWORD *)(a1 + 316);
    }
    v102 = *(_DWORD *)(a1 + 312);
    if ( v101 < v102 )
    {
      v102 = v101;
    }
    v103 = *(_DWORD *)(a1 + 340) & 0xF;
    if ( v102 > v103 )
    {
      v103 = v102;
    }
    v104 = *(_DWORD *)(a1 + 168);
    v105 = v96 / v104;
    if ( v103 < v96 / v104 )
    {
      v105 = v103;
    }
    *(_DWORD *)(a1 + 200) = v105 * v104;
  }
LABEL_176:
  v106 = *(_DWORD *)(a2 + 16) <= 0;
  *(_DWORD *)(a1 + 244) = (*(_DWORD *)(a1 + 120) >> 18) & 3;
  result = *(unsigned int *)(a1 + 272);
  if ( !v106 )
  {
    v3 = 0x10000000;
  }
  *(_DWORD *)(a1 + 272) = result ^ (result ^ (result | v3)) & 0x10000000;
  return result;
}
