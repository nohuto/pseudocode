/*
 * XREFs of TcpReceiveSack @ 0x1C0072D40
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdateRtt @ 0x1C0001CE4 (TcpUpdateRtt.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C0062674 (TcpSendTrackerMarkTransmits.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     TcpComputeRtoTcbSend @ 0x1C00B0FA0 (TcpComputeRtoTcbSend.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C012DFE4 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C012E094 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C012E150 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C012E224 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C012F090 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer @ 0x1C01405CC (McTemplateK0pqqqqqqqqq_EtwWriteTransfer.c)
 */

bool __fastcall TcpReceiveSack(__int64 a1, int a2, __int64 a3, unsigned int *a4, unsigned int *a5)
{
  __int128 v5; // rdi
  __int64 v6; // r12
  __int64 v7; // rcx
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rsi
  KSPIN_LOCK v10; // rbx
  unsigned __int64 v11; // r13
  __int64 v12; // rax
  unsigned int v13; // r9d
  unsigned __int32 v14; // r15d
  unsigned __int32 v15; // r14d
  unsigned int v16; // eax
  int v17; // r8d
  unsigned __int32 *v18; // r12
  __int16 v19; // r8
  int *v20; // r14
  char v21; // r9
  unsigned int v22; // r12d
  unsigned __int64 v23; // r13
  unsigned int v24; // r10d
  char v25; // dl
  int v26; // r11d
  int v27; // r15d
  char v28; // r15
  unsigned int v29; // r10d
  char v30; // cl
  _QWORD *v31; // rdx
  unsigned __int8 v32; // r11
  int v33; // ecx
  int *v34; // r8
  int v35; // r9d
  _QWORD *v36; // r10
  int v37; // eax
  unsigned int *v38; // rbx
  unsigned int v39; // r14d
  int v41; // ecx
  _DWORD *v42; // rax
  __int64 v43; // rcx
  _QWORD *v44; // rax
  unsigned __int32 v45; // edx
  __int16 v46; // dx
  unsigned int v47; // r8d
  int v48; // eax
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ebx
  __int64 v52; // rax
  __int64 v53; // rcx
  unsigned int v54; // edx
  int v55; // r9d
  int v56; // ecx
  unsigned int v57; // r14d
  __int16 v58; // dx
  int v59; // eax
  __int16 v60; // ax
  unsigned int v61; // ecx
  int v62; // eax
  char v63; // zf
  int v64; // eax
  char v65; // r8
  char v66; // cl
  __int16 v67; // ax
  int v68; // [rsp+20h] [rbp-E0h]
  int v69; // [rsp+20h] [rbp-E0h]
  int v70; // [rsp+28h] [rbp-D8h]
  unsigned __int32 v71; // [rsp+28h] [rbp-D8h]
  char v72; // [rsp+28h] [rbp-D8h]
  int v73; // [rsp+28h] [rbp-D8h]
  int v74; // [rsp+30h] [rbp-D0h]
  char v75; // [rsp+30h] [rbp-D0h]
  char v76; // [rsp+48h] [rbp-B8h]
  int v77; // [rsp+48h] [rbp-B8h]
  int v78; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v79; // [rsp+70h] [rbp-90h]
  char v80; // [rsp+70h] [rbp-90h]
  unsigned int v81; // [rsp+74h] [rbp-8Ch]
  unsigned int v82; // [rsp+78h] [rbp-88h]
  int v84; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int32 v85; // [rsp+84h] [rbp-7Ch]
  unsigned __int32 v86; // [rsp+88h] [rbp-78h]
  unsigned int v87; // [rsp+8Ch] [rbp-74h]
  unsigned int *v88; // [rsp+90h] [rbp-70h]
  unsigned __int64 v89; // [rsp+98h] [rbp-68h]
  _QWORD v90[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v91; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v92[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v93; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v94; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v95; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v96[2]; // [rsp+100h] [rbp+0h] BYREF

  *(_QWORD *)&v5 = a1;
  v6 = a3;
  v88 = a5;
  v92[0] = a4;
  v90[0] = a3;
  v82 = *a5;
  v7 = *a4;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    v9 = &TimerTable[51 * v7];
    if ( MEMORY[0xFFFFF78000000008] != v9[3] )
    {
      v9[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v7], MEMORY[0xFFFFF78000000008]);
      v9[3] = v8;
    }
    v10 = v9[2];
  }
  else
  {
    LODWORD(v10) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v11 = ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(v6 + 8) + 1LL) - 2) >> 3;
  v89 = v11;
  if ( (*(_BYTE *)(v5 + 680) & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 832) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 832) + 16LL) + 20LL) += v11;
  }
  *((_QWORD *)&v5 + 1) = 0LL;
  if ( !(_DWORD)v11 )
    return 0;
  v12 = *(_QWORD *)(v6 + 8);
  v13 = 0;
  v81 = 0;
  v14 = _byteswap_ulong(*(_DWORD *)(v12 + 2));
  v15 = _byteswap_ulong(*(_DWORD *)(v12 + 6));
  v16 = v11 - 1;
  v87 = v11 - 1;
  do
  {
    v84 = 0;
    if ( v13 < v16 )
    {
      v52 = *(_QWORD *)(v6 + 8);
      v53 = v13 + 1;
      v54 = *(_DWORD *)(v52 + 8 * v53 + 2);
      v86 = _byteswap_ulong(*(_DWORD *)(v52 + 8 * v53 + 6));
      v85 = _byteswap_ulong(v54);
    }
    else
    {
      v86 = 0;
      v85 = 0;
    }
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(v5 + 710) < 0) )
    {
      v93 = 0LL;
      if ( (byte_1C0219082 & 0x40) != 0 )
      {
        v70 = *(_DWORD *)(v5 + 132);
        v68 = *(_DWORD *)(v5 + 124);
        v93 = v5;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RECEIVE_SACK_BLOCK,
          (unsigned int)&v93,
          v5,
          v68,
          v70,
          a2,
          v14,
          v15);
        v13 = v81;
      }
    }
    if ( (int)(v14 - v15) < 0 )
    {
      v17 = *(_DWORD *)(v5 + 124);
      v18 = (unsigned __int32 *)(v5 + 132);
      if ( (int)(v14 - v17) < 0 || (v45 = *v18, (int)(v14 - *v18) >= 0) )
      {
        if ( (int)(v15 - v17) <= 0 )
          goto LABEL_18;
        v45 = *v18;
        if ( (int)(v15 - *v18) > 0 )
          goto LABEL_18;
      }
      if ( v13 || (int)(v14 - a2) >= 0 && ((unsigned int)v11 <= 1 || (int)(v14 - v85) < 0 || (int)(v15 - v86) > 0) )
      {
        if ( (int)(v14 - v17) < 0 )
        {
          v14 = *(_DWORD *)(v5 + 124);
          if ( (int)(v17 - v15) >= 0 )
            goto LABEL_18;
        }
        if ( (int)(v15 - v45) > 0 )
        {
          v15 = v45;
          if ( (int)(v14 - v45) >= 0 )
            goto LABEL_18;
        }
        if ( (int)(v15 - *(_DWORD *)(v5 + 848)) > 0 )
          *(_DWORD *)(v5 + 712) |= 0x8000000u;
        v46 = *(_WORD *)(v5 + 120);
        if ( (v46 & 0x400) == 0 && (*(_DWORD *)(v5 + 712) & 0x40000) == 0 && (*(_DWORD *)(v5 + 116) & 0x10000000) != 0 )
        {
          v55 = *(_DWORD *)(v5 + 176);
          if ( (int)(v55 - v14) >= 0 && (int)(v55 - v15) <= 0 )
          {
            v56 = *(_DWORD *)(v5 + 712);
            if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(v5 + 710) < 0) )
            {
              v56 = *(_DWORD *)(v5 + 712);
              v94 = 0LL;
              if ( byte_1C0219082 < 0 )
              {
                v94 = v5;
                McTemplateK0pqqzq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
                  (unsigned int)&v94,
                  v5,
                  v55,
                  0,
                  0LL,
                  1);
                v56 = *(_DWORD *)(v5 + 712);
              }
            }
            *(_DWORD *)(v5 + 712) = v56 | 0x40000;
            TcpTcbDelay(v5, HIDWORD(KeGetPcr()[1].LockArray));
            v46 = *(_WORD *)(v5 + 120);
          }
          v13 = v81;
        }
        v47 = TcpSendTrackerSackLimit;
        *(_WORD *)(v5 + 122) &= ~0x80u;
        if ( *(_DWORD *)(v5 + 1012) >= v47 )
        {
          ++*((_QWORD *)TcpipGlobalCounters + 40 * *(unsigned int *)v92[0] + 16);
          if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *(char *)(v5 + 710) >= 0 )
            goto LABEL_18;
          v95 = 0LL;
          if ( (byte_1C0219082 & 0x40) == 0 )
            goto LABEL_18;
          v76 = *(_DWORD *)(v5 + 1012);
          v71 = *v18;
          v69 = *(_DWORD *)(v5 + 124);
          v95 = v5;
          McTemplateK0pqqqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_TRACKER_SACK_LIMIT_REACHED,
            (unsigned int)&v95,
            v5,
            v69,
            v71,
            a2,
            v14,
            v15,
            v76,
            v47);
        }
        else
        {
          v48 = TcpSendTrackerMarkTransmits(
                  v5 + 920,
                  v14,
                  v15,
                  v10,
                  0LL,
                  1,
                  *(_DWORD *)(v5 + 624),
                  &v84,
                  (v46 & 0xC000) == 0x8000);
          *v88 += v48;
          if ( (*(_WORD *)(v5 + 120) & 0x1800) == 0x1800 && v84 )
          {
            v57 = v10 - v84;
            if ( (unsigned int)(v10 - v84) > 0x1D4C000 )
              v57 = 30720000;
            v58 = *(_WORD *)(v5 + 122) & 0x1F;
            if ( v58 != 0
              && (*(_BYTE *)(v5 + 116) & 1) != 0
              && v58 != 19
              && v57 >> 10 > (unsigned int)TcpComputeRtoTcb(v5) )
            {
              TcpTcbChangeFastopenState(v5, 21LL);
            }
            TcpUpdateRtt((_DWORD *)v5, v57);
            if ( v57 >> 10 > (unsigned int)TcpComputeRtoTcb(v5) )
            {
              *(_DWORD *)(v5 + 712) &= ~1u;
              TcpUpdateRtt((_DWORD *)v5, v57);
            }
            *(_DWORD *)(v5 + 632) = 0;
            *(_WORD *)(v5 + 120) &= 0xC7FFu;
            if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(v5 + 710) < 0) )
            {
              v91 = 0LL;
              if ( (byte_1C0219083 & 0x10) != 0 )
              {
                v74 = *(_DWORD *)(v5 + 616) >> 3;
                v72 = *(_DWORD *)(v5 + 620) >> 2;
                v91 = v5;
                McTemplateK0pqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_RTT_RESILIENCY_DETECTION,
                  (unsigned int)&v91,
                  v5,
                  0,
                  v72,
                  v74);
              }
            }
            if ( (int)(*(_DWORD *)(v5 + 124) - *v18) < 0 )
            {
              v59 = TcpComputeRtoTcbSend(v5);
              TcpStartTimerTcbAndTraceInternal(v5, 0LL, v59, *(_DWORD *)(v92[0] + 4LL), *(_DWORD *)v92[0], 0);
            }
          }
        }
        v13 = v81;
      }
      else
      {
        *(_DWORD *)(v5 + 712) |= 0x20000000u;
        ++*(_BYTE *)(v5 + 659);
      }
LABEL_18:
      v6 = v90[0];
    }
    v14 = v85;
    ++v13;
    v15 = v86;
    v16 = v87;
    v81 = v13;
  }
  while ( v13 < (unsigned int)v11 );
  v19 = *(_WORD *)(v5 + 120) >> 14;
  if ( v19 == 2 )
    goto LABEL_38;
  v20 = (int *)(v5 + 920);
  v21 = *(_BYTE *)(v5 + 944);
  v22 = 0;
  LODWORD(v23) = 0;
  v24 = *(_DWORD *)(v5 + 616);
  v25 = v21;
  v26 = *(_DWORD *)(v5 + 132);
  v79 = *(_BYTE *)(v5 + 160);
  v27 = *(_DWORD *)(v5 + 712) >> 29;
  v87 = *(_DWORD *)(v5 + 624);
  v28 = v27 & 1;
  v29 = v24 >> 3;
  if ( (v21 & 1) != 0 && *(_DWORD *)(v5 + 124) - *(_DWORD *)(v5 + 936) >= 0 )
  {
    v25 = v21 & 0xFE;
    *(_BYTE *)(v5 + 944) = v21 & 0xFE;
  }
  v30 = v25;
  if ( (v25 & 1) == 0 && v28 )
  {
    v60 = *(_WORD *)(v5 + 940);
    v30 = v25 | 1;
    *(_BYTE *)(v5 + 944) = v25 | 1;
    *(_DWORD *)(v5 + 936) = v26;
    if ( v60 != -1 )
      *(_WORD *)(v5 + 940) = v60 + 1;
    *(_WORD *)(v5 + 942) = 16;
  }
  if ( (v30 & 8) != 0 || v19 != 1 && v79 < 3u )
  {
    v23 = (v87 * (unsigned __int64)*(unsigned __int16 *)(v5 + 940)) >> 2;
    if ( v29 < v23 )
      LODWORD(v23) = v29;
  }
  if ( dword_1C02117B4 && (byte_1C0219082 & 0x40) != 0 )
  {
    v90[1] = 0LL;
    v90[0] = v5 + 920;
    McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(unsigned __int16 *)(v5 + 940),
      (unsigned int)v90,
      v5,
      *(_WORD *)(v5 + 940),
      *(_WORD *)(v5 + 942),
      v23,
      (v30 & 8) != 0,
      v28,
      v19 == 1,
      v79 >= 3u,
      *(_DWORD *)(v5 + 936),
      v30 & 1);
  }
  v80 = 0;
  v31 = *(_QWORD **)(v5 + 984);
  v32 = 0;
  if ( v31 != (_QWORD *)(v5 + 984) )
  {
    do
    {
      v33 = *v20;
      v34 = (int *)(v31 - 5);
      v35 = *((_DWORD *)v31 - 7);
      v36 = (_QWORD *)*v31;
      v37 = *v20 - v35;
      v90[0] = *v31;
      if ( v37 <= 0 && (v33 != v35 || *(_DWORD *)(v5 + 924) - v34[1] <= 0) )
        break;
      v41 = v35 + v23 + *(_DWORD *)(v5 + 928);
      if ( (int)v10 - v41 < 0 )
      {
        v49 = v41 - v10;
        if ( v22 <= v49 )
          v22 = v49;
      }
      else
      {
        *(_DWORD *)(v5 + 1008) += v34[1] - *v34;
        v34[2] |= 6u;
        *(_DWORD *)(v5 + 1000) += *v34 - v34[1];
        v80 = 1;
        v34[2] = v34[2] & 7 | (8 * ((unsigned int)v34[2] >> 3) - 8);
        v42 = *(_DWORD **)(v5 + 952);
        if ( v42 && *v34 - *v42 < 0 )
          *(_QWORD *)(v5 + 952) = v34;
        v43 = *v31;
        if ( *(_QWORD **)(*v31 + 8LL) != v31 || (v44 = (_QWORD *)v31[1], (_QWORD *)*v44 != v31) )
          __fastfail(3u);
        *v44 = v43;
        *(_QWORD *)(v43 + 8) = v44;
        v31[1] = v31;
        *v31 = v31;
        if ( dword_1C02117B4 )
        {
          v91 = 0LL;
          if ( (byte_1C0219082 & 0x40) != 0 )
          {
            v61 = v34[2];
            v78 = *(_DWORD *)(v5 + 1000);
            v77 = *(_DWORD *)(v5 + 1004);
            v75 = v34[3];
            v73 = v34[1];
            v62 = *v34;
            v91 = (unsigned __int64)(v5 + 920);
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_TRACKER_DETECT_LOSS,
              (unsigned int)&v91,
              v5,
              v62,
              v73,
              v75,
              v61 & 1,
              v61 >> 3,
              v77,
              v78);
            v36 = (_QWORD *)v90[0];
          }
        }
      }
      v31 = v36;
    }
    while ( v36 != (_QWORD *)(v5 + 984) );
    v32 = v80;
  }
  *(_DWORD *)(v5 + 712) ^= (*(_DWORD *)(v5 + 712) ^ (*(_DWORD *)(v5 + 712) | (v32 << 28))) & 0x10000000;
  if ( !v22 )
  {
LABEL_37:
    LOBYTE(v11) = v89;
    goto LABEL_38;
  }
  v50 = *(_DWORD *)(v5 + 616) >> 3;
  *(_WORD *)(v5 + 122) = *(_WORD *)(v5 + 122) & 0xFF9F | 0x40;
  if ( v50 >= v22 )
    v50 = v22;
  v51 = v50 / 0x3E8 + 3;
  TcpStartTimerTcbAndTraceInternal(v5, 0LL, v51, *(_DWORD *)(v92[0] + 4LL), *(_DWORD *)v92[0], 0);
  if ( !dword_1C02117B4 )
    goto LABEL_132;
  if ( TcpipTraceFiltersExist && *(char *)(v5 + 710) >= 0 )
    goto LABEL_37;
  if ( byte_1C0219082 < 0 )
  {
    v63 = (*(_WORD *)(v5 + 120) & 0xC000) == 0x4000;
    v92[1] = 0LL;
    v64 = *(_DWORD *)(v5 + 712);
    v92[0] = v5;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ARM_RACK_TIMER,
      (unsigned int)v92,
      v5,
      *(_DWORD *)(v5 + 124),
      *(_DWORD *)(v5 + 132),
      *(_DWORD *)(v5 + 1004),
      (v64 & 0x10000000) != 0,
      v63,
      v51);
  }
  LOBYTE(v11) = v89;
LABEL_38:
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(v5 + 710) < 0) )
  {
    v38 = v88;
    v39 = v82;
    if ( byte_1C0219082 < 0 )
    {
      v65 = *(_BYTE *)(v5 + 659);
      v66 = *v88 > v82;
      v67 = *(_WORD *)(v5 + 120) & 0xC000;
      v96[1] = 0LL;
      v96[0] = v5;
      McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RECEIVE_SACK,
        (unsigned int)v96,
        v5,
        *(_DWORD *)(v5 + 124),
        *(_DWORD *)(v5 + 132),
        a2,
        *(_DWORD *)(v5 + 1004),
        (*(_DWORD *)(v5 + 712) & 0x10000000) != 0,
        v67 == 0x4000,
        v11,
        v65,
        v66,
        *(_DWORD *)(v5 + 848));
    }
  }
  else
  {
LABEL_132:
    v39 = v82;
    v38 = v88;
  }
  return *v38 > v39;
}
