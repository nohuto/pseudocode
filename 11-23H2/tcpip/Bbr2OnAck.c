/*
 * XREFs of Bbr2OnAck @ 0x1C0154D10
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028890 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029550 (TcpTcbProcessCarefulCumulativeAck.c)
 * Callees:
 *     bbr2_inflight_with_headroom @ 0x1C0155D04 (bbr2_inflight_with_headroom.c)
 *     bbr2_is_inflight_too_high @ 0x1C0155D4C (bbr2_is_inflight_too_high.c)
 *     bbr2_is_probing_bandwidth @ 0x1C0155D80 (bbr2_is_probing_bandwidth.c)
 *     bbr_bdp @ 0x1C0156140 (bbr_bdp.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C015617C (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr_probe_rtt_cwnd @ 0x1C0156884 (bbr_probe_rtt_cwnd.c)
 *     bbr_set_pacing_rate @ 0x1C015695C (bbr_set_pacing_rate.c)
 */

__int64 __fastcall Bbr2OnAck(__int64 a1, __int64 a2, __int64 a3)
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
  int v59; // r11d
  int v60; // r10d
  unsigned int v61; // eax
  __int64 v62; // rdx
  int v63; // r8d
  unsigned int v64; // edx
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // ecx
  int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // esi
  unsigned int v71; // eax
  unsigned int v72; // ecx
  int v73; // r15d
  int v74; // eax
  unsigned int v75; // r9d
  __int16 v76; // bp
  int v77; // r13d
  unsigned int v78; // r10d
  unsigned int v79; // eax
  unsigned int v80; // r8d
  unsigned int v81; // esi
  unsigned __int16 v82; // r12
  unsigned __int16 v83; // r11
  unsigned int v84; // ecx
  int v85; // ebp
  unsigned __int16 v86; // ax
  unsigned __int64 v87; // rcx
  unsigned int v88; // eax
  unsigned int v89; // r8d
  unsigned int v90; // ecx
  unsigned int v91; // edx
  unsigned int v92; // eax
  unsigned int v93; // eax
  unsigned int v94; // ebp
  unsigned int v95; // esi
  int v96; // r15d
  unsigned int v97; // r8d
  int v98; // esi
  unsigned int v99; // eax
  unsigned int v100; // ecx
  unsigned int v101; // r8d
  unsigned int v102; // ecx
  int v103; // eax
  bool v104; // cc
  __int64 result; // rax
  unsigned int v106; // [rsp+60h] [rbp+8h]
  int v107; // [rsp+68h] [rbp+10h]
  unsigned int v108; // [rsp+70h] [rbp+18h]

  v108 = a3;
  v3 = 0;
  v4 = *(int *)(a2 + 24);
  v5 = *(_DWORD *)(a1 + 248) & 0xFFFFFFF7;
  *(_DWORD *)(a1 + 248) = v5;
  v6 = a3;
  LOWORD(v9) = v5;
  if ( (int)v4 <= 0 || *(_DWORD *)(a2 + 8) - *(_DWORD *)(a1 + 236) < 0 )
  {
    v12 = 0LL;
    if ( (int)v4 <= 0 )
      goto LABEL_9;
  }
  else
  {
    v9 = v5 | 8;
    v10 = *(_DWORD *)(a1 + 332);
    v11 = 255;
    *(_DWORD *)(a1 + 236) = *(_QWORD *)(a1 + 1088) / (unsigned __int64)*(unsigned int *)(a1 + 168);
    v12 = 0LL;
    *(_DWORD *)(a1 + 248) = v9;
    if ( (unsigned int)(unsigned __int8)(v10 >> 3) + 1 < 0xFF )
      v11 = (unsigned __int8)(v10 >> 3) + 1;
    *(_DWORD *)(a1 + 332) = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(8 * v11)) & 0x7F8;
  }
  v13 = *(int *)(a2 + 20);
  if ( (int)v13 >= 0 )
    v12 = (v4 + (v13 << 24) - 1) / v4;
LABEL_9:
  v107 = *(_DWORD *)(a1 + 340);
  v14 = v107;
  if ( (v107 & 0x20000000) == 0 || (v9 & 0x200) == 0 || !*(_BYTE *)(a2 + 40) )
    goto LABEL_19;
  v15 = *(_DWORD *)(a1 + 300);
  if ( v15 <= *(_DWORD *)(a1 + 304) )
    v15 = *(_DWORD *)(a1 + 304);
  if ( (unsigned int)v12 < v15 && (*(_DWORD *)(a1 + 332) & 0x1000) == 0 )
  {
    v16 = *(_DWORD *)(a1 + 216);
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, a3, v12);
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
        goto LABEL_25;
      v19 = *(_DWORD *)(a1 + 300);
      if ( v19 <= v18 )
        v19 = *(_DWORD *)(a1 + 304);
      if ( (unsigned int)v12 >= v19 )
      {
LABEL_25:
        if ( (unsigned int)v12 > v18 )
          v18 = v12;
        *(_DWORD *)(a1 + 304) = v18;
      }
      v20 = 0;
      v21 = *(_DWORD *)(a1 + 292);
      v22 = *(_DWORD *)(a1 + 308);
      if ( *(int *)(a2 + 32) > 0 )
        v20 = 4096;
      v23 = *(_DWORD *)(a2 + 20);
      v24 = v17 ^ (v17 ^ (v17 | v20)) & 0x1000;
      v25 = v12;
      *(_DWORD *)(a1 + 332) = v24;
      if ( v21 > (unsigned int)v12 )
        v25 = v21;
      v106 = v25;
      if ( (int)v22 <= v23 )
        v22 = v23;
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
        if ( !(unsigned __int8)bbr2_is_probing_bandwidth(a1, v29) && (v31 & 0x1000) != 0 )
        {
          v32 = *(_DWORD *)(a1 + 296);
          if ( v32 == -1 )
          {
            v32 = *(_DWORD *)(a1 + 300);
            if ( v32 <= v30 )
              v32 = v30;
          }
          v33 = *(_DWORD *)(a1 + 312);
          if ( v33 == -1 )
            v33 = *(_DWORD *)(a1 + 200) / v27;
          v34 = v106;
          v35 = 256 - (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 368);
          v36 = v32;
          v14 = v107;
          v37 = (unsigned __int64)(v35 * v36) >> 8;
          if ( v106 <= v37 )
            v34 = v37;
          *(_DWORD *)(a1 + 296) = v34;
          v38 = v35 * v33;
          v39 = v22;
          v40 = v38 >> 8;
          if ( v22 <= v40 )
            v39 = v40;
          *(_DWORD *)(a1 + 312) = v39;
        }
        v6 = v108;
        *(_DWORD *)(a1 + 332) = v31 & 0xFFFFEFFF;
        *(_DWORD *)(a1 + 292) = v12;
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
              v44 = 31;
            v45 = *(_DWORD *)(a1 + 272) ^ (*(_DWORD *)(a1 + 272) ^ (v44 << 20)) & 0x1F00000;
            v46 = (*(_DWORD *)(a1 + 252) & 0x400000) == 0;
            *(_DWORD *)(a1 + 272) = v45;
            if ( v46 && (v14 & 0x10000000) != 0 )
              v43 = 1;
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
            v49 = *(_DWORD *)(a1 + 1104) - *(_DWORD *)(a1 + 264);
          v51 = *(_DWORD *)(a1 + 300);
          if ( v48 <= v50 )
            v51 = *(_DWORD *)(a1 + 304);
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
            v54 = 0xFFFFF;
          v55 = v52 ^ (v54 ^ v52) & 0xFFFFF;
          v56 = v55;
          *(_DWORD *)(a1 + 272) = v55;
          v57 = *(_DWORD *)(a1 + 200) / *(_DWORD *)(a1 + 168);
          v58 = ((v52 ^ (v54 ^ v52) & 0xFFFFF) & 0xFFFFF) - v53;
          if ( v58 < v57 )
            v57 = v58;
          v12 = (v56 >> 25) & 1;
          if ( v57 > *(unsigned __int16 *)(a1 + 2 * v12 + 268) )
            *(_WORD *)(a1 + 2 * v12 + 268) = v57;
        }
      }
    }
    v59 = 786432;
    if ( (*(_DWORD *)(a1 + 252) & 0x400000) == 0 )
    {
      if ( *(_DWORD *)(a2 + 32) && (*(_DWORD *)(a1 + 332) & 0xF0000u) < 0xF0000 )
        *(_DWORD *)(a1 + 332) ^= (*(_DWORD *)(a1 + 332) ^ (*(_DWORD *)(a1 + 332) + 0x10000)) & 0xF0000;
      v12 = *(unsigned int *)(a1 + 332);
      if ( ((*(_DWORD *)(a1 + 368) >> 17) & 0xF) != 0
        && (*(_DWORD *)(a1 + 332) & 0x800) != 0
        && (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000
        && (WORD1(v12) & 0xF) >= ((*(_DWORD *)(a1 + 368) >> 17) & 0xFu)
        && (unsigned __int8)bbr2_is_inflight_too_high(a1, a2) )
      {
        *(_DWORD *)(a1 + 252) = v60 | 0x400000;
        v61 = *(_DWORD *)(a1 + 304);
        v62 = *(unsigned int *)(a1 + 300);
        if ( (unsigned int)v62 <= v61 )
          v62 = v61;
        *(_DWORD *)(a1 + 316) = bbr_bdp(a1, v62, 256LL);
      }
      else if ( (v12 & 0x800) != 0 )
      {
        v12 = (unsigned int)v12 & 0xFFF0FFFF;
        *(_DWORD *)(a1 + 332) = v12;
      }
    }
    v63 = *(_DWORD *)(a1 + 252);
    if ( (v63 & 0x400000) == 0 && (*(_DWORD *)(a1 + 248) & 8) != 0 && !*(_BYTE *)(a2 + 40) )
    {
      v64 = *(_DWORD *)(a1 + 300);
      v12 = *(unsigned int *)(a1 + 304);
      v65 = v64;
      if ( v64 <= (unsigned int)v12 )
        v65 = *(_DWORD *)(a1 + 304);
      if ( v65 < (unsigned int)((*(unsigned int *)(a1 + 260) * (unsigned __int64)(*(_DWORD *)(a1 + 344) & 0x3FF)) >> 8) )
      {
        *(_DWORD *)(a1 + 252) = (v63 ^ (v63 ^ (v63 + 0x800000)) & 0x1800000) & 0xFFBFFFFF | ((v59 & ((v63 ^ (v63 ^ (v63 + 0x800000)) & 0x1800000u) >> 5)) >= (*(_DWORD *)(a1 + 340) & 0x1C0000u)
                                                                                           ? 0x400000
                                                                                           : 0);
      }
      else
      {
        if ( v64 <= (unsigned int)v12 )
          v64 = *(_DWORD *)(a1 + 304);
        *(_DWORD *)(a1 + 252) = v63 & 0xFE7FFFFF;
        *(_DWORD *)(a1 + 260) = v64;
      }
    }
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, v6, v12);
  }
  switch ( *(_DWORD *)(a1 + 248) & 7 )
  {
    case 0:
      *(_DWORD *)(a1 + 252) ^= (*(_DWORD *)(a1 + 252) ^ *(_DWORD *)(a1 + 336)) & 0x7FF;
      v68 = 2 * *(_DWORD *)(a1 + 344);
      goto LABEL_110;
    case 1:
      v69 = *(_DWORD *)(a1 + 252) & 0xFFFFF800 | (*(_DWORD *)(a1 + 336) >> 11) & 0x3FF;
      v66 = v69 ^ (v69 ^ (2 * *(_DWORD *)(a1 + 344))) & 0x3FF800;
      goto LABEL_108;
    case 2:
      v67 = *(_DWORD *)(a1 + 336);
      *(_DWORD *)(a1 + 252) ^= (*(_DWORD *)(a1 + 252) ^ *(unsigned __int16 *)(a1
                                                                            + 2
                                                                            * (((unsigned __int64)*(unsigned int *)(a1 + 248) >> 23) & 7)
                                                                            + 352)) & 0x7FF;
      v68 = v67 >> 10;
LABEL_110:
      *(_DWORD *)(a1 + 252) ^= (*(_DWORD *)(a1 + 252) ^ v68) & 0x3FF800;
      break;
    case 3:
      v66 = *(_DWORD *)(a1 + 252) & 0xFFC00000 | 0x80100;
LABEL_108:
      *(_DWORD *)(a1 + 252) = v66;
      break;
  }
  v70 = *(_DWORD *)(a1 + 300);
  v71 = v70;
  v72 = *(_DWORD *)(a1 + 304);
  if ( v70 <= v72 )
    v71 = *(_DWORD *)(a1 + 304);
  if ( v71 >= *(_DWORD *)(a1 + 296) )
  {
    v70 = *(_DWORD *)(a1 + 296);
  }
  else if ( v70 <= v72 )
  {
    v70 = *(_DWORD *)(a1 + 304);
  }
  bbr_set_pacing_rate(a1, v70, *(_DWORD *)(a1 + 252) & 0x7FF);
  v73 = *(_DWORD *)(a2 + 36);
  if ( v73 )
  {
    v74 = bbr_bdp(a1, v70, (*(_DWORD *)(a1 + 252) >> 11) & 0x7FF);
    v76 = *(_WORD *)(a1 + 350);
    v77 = v74;
    if ( (v76 & 0x7FF) != 0 && ((*(_DWORD *)(a1 + 340) & 0x10000000) != 0 || (v75 & 0x400000) != 0) )
    {
      v78 = *(_DWORD *)(a1 + 300);
      v79 = v78;
      v80 = *(_DWORD *)(a1 + 304);
      v81 = *(_DWORD *)(a1 + 296);
      v82 = *(_WORD *)(a1 + 268);
      if ( v78 <= v80 )
        v79 = *(_DWORD *)(a1 + 304);
      v83 = *(_WORD *)(a1 + 270);
      if ( v79 >= v81 )
      {
        v84 = *(_DWORD *)(a1 + 296);
      }
      else
      {
        v84 = *(_DWORD *)(a1 + 300);
        if ( v78 <= v80 )
          v84 = *(_DWORD *)(a1 + 304);
      }
      v85 = v76 & 0x7FF;
      v86 = *(_WORD *)(a1 + 268);
      if ( v82 <= v83 )
        v86 = *(_WORD *)(a1 + 270);
      if ( (unsigned __int64)(v85 * (unsigned int)v86) >> 8 >= (100000 * (unsigned __int64)v84) >> 24 )
      {
        v88 = *(_DWORD *)(a1 + 304);
        if ( v78 > v80 )
          v88 = *(_DWORD *)(a1 + 300);
        if ( v88 >= v81 )
        {
          v80 = *(_DWORD *)(a1 + 296);
        }
        else if ( v78 > v80 )
        {
          v80 = *(_DWORD *)(a1 + 300);
        }
        v87 = (100000 * (unsigned __int64)v80) >> 24;
      }
      else
      {
        if ( v82 > v83 )
          v83 = *(_WORD *)(a1 + 268);
        v87 = (unsigned __int64)(v85 * (unsigned int)v83) >> 8;
      }
      v77 += v87;
    }
    v89 = *(_DWORD *)(a1 + 168);
    v90 = *(_DWORD *)(a1 + 248) & 0xFFFFFDFF;
    v91 = *(_DWORD *)(a1 + 200);
    v92 = v77 * v89;
    *(_DWORD *)(a1 + 248) = v90;
    if ( (v75 & 0x400000) != 0 )
    {
      if ( v89 * v73 + v91 < v92 )
        v92 = v89 * v73 + v91;
      else
        *(_DWORD *)(a1 + 248) = v90 | 0x200;
    }
    else if ( v91 < v92 || v91 < 2 * v89 * (v75 >> 25) )
    {
      v92 = v91 + v89 * v73;
    }
    else
    {
      v92 = v91;
      *(_DWORD *)(a1 + 248) = v90 | 0x200;
    }
    v93 = v92 / v89;
    if ( v93 <= (*(_DWORD *)(a1 + 340) & 0xFu) )
      v93 = *(_DWORD *)(a1 + 340) & 0xF;
    *(_DWORD *)(a1 + 200) = v89 * v93;
  }
  v94 = *(_DWORD *)(a1 + 200);
  v95 = *(_DWORD *)(a1 + 248);
  if ( v94 >= *(_DWORD *)(a1 + 156) )
    v94 = *(_DWORD *)(a1 + 156);
  v96 = v95 & 7;
  *(_DWORD *)(a1 + 200) = v94;
  if ( v96 == 3 )
  {
    v97 = bbr_probe_rtt_cwnd(a1);
    if ( v94 / *(_DWORD *)(a1 + 168) < v97 )
      v97 = v94 / *(_DWORD *)(a1 + 168);
    v94 = v97 * *(_DWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 200) = v94;
  }
  if ( (*(_DWORD *)(a1 + 332) & 0x100000) != 0 )
  {
    v98 = (v95 >> 23) & 7;
    if ( v96 != 2 || v98 == 2 )
    {
      if ( v96 == 3 || v96 == 2 && v98 == 2 )
        v99 = bbr2_inflight_with_headroom(a1);
      else
        v99 = -1;
    }
    else
    {
      v99 = *(_DWORD *)(a1 + 316);
    }
    v100 = *(_DWORD *)(a1 + 312);
    if ( v99 < v100 )
      v100 = v99;
    v101 = *(_DWORD *)(a1 + 340) & 0xF;
    if ( v100 > v101 )
      v101 = v100;
    v102 = *(_DWORD *)(a1 + 168);
    v103 = v94 / v102;
    if ( v101 < v94 / v102 )
      v103 = v101;
    *(_DWORD *)(a1 + 200) = v103 * v102;
  }
LABEL_176:
  v104 = *(_DWORD *)(a2 + 16) <= 0;
  *(_DWORD *)(a1 + 244) = (*(_DWORD *)(a1 + 120) >> 18) & 3;
  result = *(unsigned int *)(a1 + 272);
  if ( !v104 )
    v3 = 0x10000000;
  *(_DWORD *)(a1 + 272) = result ^ (result ^ (result | v3)) & 0x10000000;
  return result;
}
