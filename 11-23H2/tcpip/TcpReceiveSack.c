/*
 * XREFs of TcpReceiveSack @ 0x1C002BF68
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C002AC1C (TcpSendTrackerMarkTransmits.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateRtt @ 0x1C0086D08 (TcpUpdateRtt.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C0145C18 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C0145CC8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0145D84 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer @ 0x1C0145FA4 (McTemplateK0pqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x1C014609C (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C0146654 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     Bbr2OnDataLost @ 0x1C015581C (Bbr2OnDataLost.c)
 */

bool __fastcall TcpReceiveSack(__int64 a1, int a2, __int64 a3, unsigned int *a4, unsigned int *a5, __int64 a6)
{
  __int128 v6; // rdi
  __int64 v7; // r12
  __int64 v8; // rcx
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rsi
  KSPIN_LOCK v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  char v14; // zf
  __int64 v15; // rax
  unsigned int v16; // r13d
  unsigned __int32 v17; // r15d
  unsigned __int32 v18; // r14d
  unsigned int v19; // eax
  unsigned __int32 v20; // r12d
  int v21; // r12d
  int v22; // r8d
  unsigned int v23; // r12d
  __int64 v24; // r15
  int v25; // r10d
  char v26; // r13
  unsigned int v27; // r11d
  char v28; // r9
  char v29; // dl
  char v30; // r9
  __int16 v31; // ax
  char v32; // cl
  _QWORD *v33; // r15
  unsigned __int8 v34; // r8
  int *v35; // r12
  int v36; // ecx
  int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // r14d
  unsigned int *v40; // rbx
  int v42; // ecx
  unsigned int v43; // eax
  unsigned int v44; // ecx
  int v45; // r8d
  int v46; // ecx
  unsigned int v47; // edx
  int v48; // eax
  _DWORD *v49; // rax
  __int64 v50; // rcx
  _QWORD *v51; // rax
  unsigned int v52; // ecx
  int v53; // ebx
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // r12d
  unsigned int v58; // ecx
  int v59; // eax
  int v60; // edx
  char v61; // r8
  int v62; // eax
  char v63; // r9
  int v64; // [rsp+20h] [rbp-E0h]
  int v65; // [rsp+20h] [rbp-E0h]
  char v66; // [rsp+20h] [rbp-E0h]
  int v67; // [rsp+20h] [rbp-E0h]
  int v68; // [rsp+28h] [rbp-D8h]
  int v69; // [rsp+28h] [rbp-D8h]
  int v70; // [rsp+28h] [rbp-D8h]
  char v71; // [rsp+28h] [rbp-D8h]
  int v72; // [rsp+28h] [rbp-D8h]
  char v73; // [rsp+30h] [rbp-D0h]
  __int64 v74; // [rsp+48h] [rbp-B8h]
  char v75; // [rsp+48h] [rbp-B8h]
  int v76; // [rsp+48h] [rbp-B8h]
  int v77; // [rsp+50h] [rbp-B0h]
  int v78; // [rsp+58h] [rbp-A8h]
  unsigned int v79; // [rsp+70h] [rbp-90h]
  char v80; // [rsp+80h] [rbp-80h]
  unsigned int v81; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v82; // [rsp+88h] [rbp-78h]
  unsigned __int64 v83; // [rsp+90h] [rbp-70h]
  int v84; // [rsp+98h] [rbp-68h]
  unsigned __int32 v85; // [rsp+9Ch] [rbp-64h]
  unsigned __int64 v86; // [rsp+A0h] [rbp-60h]
  unsigned int *v87; // [rsp+A8h] [rbp-58h]
  __int128 v88; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v89[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v90[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v91[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v92; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v93; // [rsp+100h] [rbp+0h] BYREF

  *(_QWORD *)&v6 = a1;
  v7 = a3;
  v87 = a5;
  v89[0] = a6;
  v8 = *a4;
  v82 = *a5;
  v91[0] = a4;
  v90[0] = a3;
  v84 = a2;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = MEMORY[0xFFFFF78000000008];
    v10 = &TimerTable[51 * v8];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      v10[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v8], MEMORY[0xFFFFF78000000008]);
      v10[3] = v9;
    }
    v11 = v10[2];
  }
  else
  {
    LODWORD(v11) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v12 = *(_QWORD *)(v7 + 8);
  *((_QWORD *)&v6 + 1) = 0LL;
  v81 = 0;
  v13 = ((unsigned __int64)*(unsigned __int8 *)(v12 + 1) - 2) >> 3;
  v14 = (*(_BYTE *)(v6 + 784) & 2) == 0;
  v83 = v13;
  if ( !v14 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 936) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 936) + 16LL) + 20LL) += v13;
  }
  if ( !(_DWORD)v13 )
    return 0;
  v15 = *(_QWORD *)(v7 + 8);
  v16 = 0;
  v17 = _byteswap_ulong(*(_DWORD *)(v15 + 2));
  v18 = _byteswap_ulong(*(_DWORD *)(v15 + 6));
  v19 = v13 - 1;
  LODWORD(v86) = v13 - 1;
  do
  {
    if ( v16 < v19 )
    {
      v55 = *(_QWORD *)(v7 + 8);
      v56 = v16 + 1;
      v57 = *(_DWORD *)(v55 + 8 * v56 + 6);
      v85 = _byteswap_ulong(*(_DWORD *)(v55 + 8 * v56 + 2));
      v20 = _byteswap_ulong(v57);
    }
    else
    {
      v20 = 0;
      v85 = 0;
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v6 + 814) < 0) )
    {
      v92 = 0LL;
      if ( (byte_1C0222702 & 0x40) != 0 )
      {
        v69 = *(_DWORD *)(v6 + 136);
        v64 = *(_DWORD *)(v6 + 128);
        v92 = v6;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RECEIVE_SACK_BLOCK,
          (unsigned int)&v92,
          v6,
          v64,
          v69,
          v84,
          v17,
          v18);
        LODWORD(v13) = v83;
      }
    }
    if ( (int)(v17 - v18) < 0 )
    {
      if ( v16 || (int)(v17 - v84) >= 0 && ((unsigned int)v13 <= 1 || (int)(v17 - v85) < 0 || (int)(v18 - v20) > 0) )
      {
        v45 = *(_DWORD *)(v6 + 128);
        if ( (int)(v17 - v45) >= 0 && (v46 = *(_DWORD *)(v6 + 136), (int)(v17 - v46) < 0)
          || (int)(v18 - v45) > 0 && (v46 = *(_DWORD *)(v6 + 136), (int)(v18 - v46) <= 0) )
        {
          if ( (int)(v17 - v45) >= 0 || (v17 = *(_DWORD *)(v6 + 128), (int)(v45 - v18) < 0) )
          {
            if ( (int)(v18 - v46) <= 0 || (v18 = v46, (int)(v17 - v46) < 0) )
            {
              if ( (int)(v18 - *(_DWORD *)(v6 + 952)) > 0 )
                *(_DWORD *)(v6 + 816) |= 0x8000000u;
              if ( (*(_DWORD *)(v6 + 120) & 0x200) == 0
                && (*(_DWORD *)(v6 + 816) & 0x40000) == 0
                && (*(_DWORD *)(v6 + 116) & 0x10000000) != 0 )
              {
                v54 = *(_DWORD *)(v6 + 184);
                if ( (int)(v54 - v17) >= 0 && (int)(v54 - v18) <= 0 )
                {
                  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v6 + 814) < 0) )
                  {
                    v93 = 0LL;
                    if ( byte_1C0222702 < 0 )
                    {
                      v93 = v6;
                      McTemplateK0pqqzq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
                        (unsigned int)&v93,
                        v6,
                        v54,
                        v68,
                        0LL,
                        1);
                    }
                  }
                  *(_DWORD *)(v6 + 816) |= 0x40000u;
                  TcpTcbDelay(v6, HIDWORD(KeGetPcr()[1].LockArray));
                }
              }
              v47 = TcpSendTrackerSackLimit;
              *(_WORD *)(v6 + 124) &= ~0x80u;
              if ( *(_DWORD *)(v6 + 1076) >= v47 )
              {
                ++*((_QWORD *)TcpipGlobalCounters + 40 * *(unsigned int *)v91[0] + 16);
                if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v6 + 814) < 0) )
                {
                  v88 = 0LL;
                  if ( (byte_1C0222702 & 0x40) != 0 )
                  {
                    v75 = *(_DWORD *)(v6 + 1076);
                    v70 = *(_DWORD *)(v6 + 136);
                    v65 = *(_DWORD *)(v6 + 128);
                    v88 = v6;
                    McTemplateK0pqqqqqqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_SEND_TRACKER_SACK_LIMIT_REACHED,
                      (unsigned int)&v88,
                      v6,
                      v65,
                      v70,
                      v84,
                      v17,
                      v18,
                      v75,
                      v47);
                  }
                }
              }
              else
              {
                HIDWORD(v74) = HIDWORD(v89[0]);
                v48 = TcpSendTrackerMarkTransmits(
                        v6 + 984,
                        v17,
                        v18,
                        v11,
                        0LL,
                        1,
                        *(_DWORD *)(v6 + 728),
                        &v81,
                        (*(_DWORD *)(v6 + 120) & 0xC0000) == 0x80000);
                *v87 += v48;
              }
            }
          }
        }
        LODWORD(v13) = v83;
      }
      else
      {
        *(_DWORD *)(v6 + 816) |= 0x20000000u;
        ++*(_BYTE *)(v6 + 763);
      }
    }
    v17 = v85;
    ++v16;
    v19 = v86;
    v18 = v20;
    v7 = v90[0];
  }
  while ( v16 < (unsigned int)v13 );
  if ( v81 )
    TcpUpdateRtt(v6, (unsigned int)v11 - v81, v89[0]);
  v21 = *(_DWORD *)(v6 + 120);
  v22 = v21 & 0xC0000;
  if ( (v21 & 0xC0000) != 0x80000 )
  {
    v23 = v21 & 0x3FC00;
    v24 = *(unsigned int *)(v6 + 728);
    v25 = *(_DWORD *)(v6 + 136);
    v26 = (*(_DWORD *)(v6 + 816) & 0x20000000) != 0;
    v27 = *(_DWORD *)(v6 + 720) >> 3;
    v28 = *(_BYTE *)(v6 + 1008);
    v81 = 0;
    v29 = v28;
    LODWORD(v86) = 0;
    if ( (v28 & 1) != 0 && *(_DWORD *)(v6 + 128) - *(_DWORD *)(v6 + 1000) >= 0 )
    {
      v29 = v28 & 0xFE;
      *(_BYTE *)(v6 + 1008) = v28 & 0xFE;
    }
    v30 = v29;
    if ( (v29 & 1) == 0 && v26 )
    {
      v31 = *(_WORD *)(v6 + 1004);
      v30 = v29 | 1;
      *(_DWORD *)(v6 + 1000) = v25;
      *(_BYTE *)(v6 + 1008) = v29 | 1;
      if ( v31 != -1 )
        *(_WORD *)(v6 + 1004) = v31 + 1;
      *(_WORD *)(v6 + 1006) = 16;
    }
    if ( (v30 & 8) != 0 )
    {
      v32 = v22 == 0x40000;
    }
    else
    {
      v32 = v22 == 0x40000;
      if ( v22 == 0x40000 || v23 >= 0xC00 )
      {
LABEL_33:
        if ( dword_1C021B774 && (byte_1C0222702 & 0x40) != 0 )
        {
          v78 = *(_DWORD *)(v6 + 1000);
          v71 = *(_WORD *)(v6 + 1006);
          v66 = *(_WORD *)(v6 + 1004);
          v90[1] = 0LL;
          v90[0] = v6 + 984;
          McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_TRACKER_UPDATE_REOWND,
            (unsigned int)v90,
            v6,
            v66,
            v71,
            v86,
            (v30 & 8) != 0,
            v26,
            v32,
            v23 >= 0xC00,
            v78,
            v30 & 1);
        }
        v80 = 0;
        v33 = *(_QWORD **)(v6 + 1048);
        v34 = 0;
        while ( 1 )
        {
          if ( v33 == (_QWORD *)(v6 + 1048) )
          {
LABEL_39:
            v38 = v81;
            *(_DWORD *)(v6 + 816) ^= (*(_DWORD *)(v6 + 816) ^ (*(_DWORD *)(v6 + 816) | (v34 << 28))) & 0x10000000;
            if ( !v38 )
              goto LABEL_40;
            v52 = *(_DWORD *)(v6 + 720) >> 3;
            *(_WORD *)(v6 + 124) = *(_WORD *)(v6 + 124) & 0xFF9F | 0x40;
            if ( v52 >= v38 )
              v52 = v38;
            v53 = v52 / 0x3E8 + 3;
            TcpStartTimerTcbAndTraceInternal(v6, 0, v53, *(_DWORD *)(v91[0] + 4LL), *(_DWORD *)v91[0], 0);
            if ( dword_1C021B774 )
            {
              if ( (!TcpipTraceFiltersExist || *(char *)(v6 + 814) < 0) && byte_1C0222702 < 0 )
              {
                LODWORD(v74) = v53;
                v14 = (*(_DWORD *)(v6 + 120) & 0xC0000) == 0x40000;
                v91[1] = 0LL;
                v59 = *(_DWORD *)(v6 + 816);
                v91[0] = v6;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_ARM_RACK_TIMER,
                  (unsigned int)v91,
                  v6,
                  *(_DWORD *)(v6 + 128),
                  *(_DWORD *)(v6 + 136),
                  *(_DWORD *)(v6 + 1068),
                  (v59 & 0x10000000) != 0,
                  v14,
                  v74);
              }
              goto LABEL_40;
            }
LABEL_41:
            v39 = v82;
            v40 = v87;
            return *v40 > v39;
          }
          v35 = (int *)(v33 - 5);
          v36 = *(_DWORD *)(v6 + 984);
          v37 = *((_DWORD *)v33 - 7);
          v90[0] = *v33;
          if ( v36 - v37 <= 0 && (v36 != v37 || *(_DWORD *)(v6 + 988) - v35[1] <= 0) )
          {
            v34 = v80;
            goto LABEL_39;
          }
          v42 = v37 + *(_DWORD *)(v6 + 992) + v86;
          if ( (int)v11 - v42 < 0 )
            break;
          v34 = 1;
          *(_DWORD *)(v6 + 1072) += v35[1] - *v35;
          *(_DWORD *)(v6 + 1096) += v35[1] - *v35;
          v35[2] |= 6u;
          v80 = 1;
          if ( (*(_BYTE *)(v6 + 800) & 7) == 6 )
          {
            Bbr2OnDataLost(v6, v33 - 5, v89[0]);
            v34 = 1;
          }
          *(_DWORD *)(v6 + 1064) = *v35 + *(_DWORD *)(v6 + 1064) - v35[1];
          v35[2] = v35[2] & 7 | (8 * ((unsigned int)v35[2] >> 3) - 8);
          v49 = *(_DWORD **)(v6 + 1016);
          if ( v49 && *v35 - *v49 < 0 )
            *(_QWORD *)(v6 + 1016) = v35;
          v50 = *v33;
          if ( *(_QWORD **)(*v33 + 8LL) != v33 || (v51 = (_QWORD *)v33[1], (_QWORD *)*v51 != v33) )
            __fastfail(3u);
          *v51 = v50;
          *(_QWORD *)(v50 + 8) = v51;
          v33[1] = v33;
          *v33 = v33;
          if ( dword_1C021B774 )
          {
            v88 = 0LL;
            if ( (byte_1C0222702 & 0x40) != 0 )
            {
              v58 = v35[2];
              v77 = *(_DWORD *)(v6 + 1064);
              v76 = *(_DWORD *)(v6 + 1068);
              v73 = v35[3];
              v72 = v35[1];
              v67 = *v35;
              v88 = (unsigned __int64)(v6 + 984);
              McTemplateK0pqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_TRACKER_DETECT_LOSS,
                (unsigned int)&v88,
                v6,
                v67,
                v72,
                v73,
                v58 & 1,
                v58 >> 3,
                v76,
                v77);
LABEL_48:
              v34 = v80;
            }
          }
          v33 = (_QWORD *)v90[0];
        }
        v43 = v81;
        v44 = v42 - v11;
        if ( v81 <= v44 )
          v43 = v44;
        v81 = v43;
        goto LABEL_48;
      }
    }
    v86 = (v24 * (unsigned __int64)*(unsigned __int16 *)(v6 + 1004)) >> 2;
    if ( v27 < v86 )
      LODWORD(v86) = v27;
    goto LABEL_33;
  }
LABEL_40:
  if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(v6 + 814) >= 0 )
    goto LABEL_41;
  v40 = v87;
  v39 = v82;
  if ( byte_1C0222702 < 0 )
  {
    v60 = *(_DWORD *)(v6 + 816);
    v61 = *(_BYTE *)(v6 + 763);
    v79 = *v87 - v82;
    v62 = *(_DWORD *)(v6 + 120);
    v63 = *v87 > v82;
    v89[1] = 0LL;
    v89[0] = v6;
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RECEIVE_SACK_V1,
      (unsigned int)v89,
      v6,
      *(_DWORD *)(v6 + 128),
      *(_DWORD *)(v6 + 136),
      v84,
      *(_DWORD *)(v6 + 1068),
      (v60 & 0x10000000) != 0,
      (v62 & 0xC0000) == 0x40000,
      v83,
      v61,
      v63,
      *(_DWORD *)(v6 + 952),
      v79);
  }
  return *v40 > v39;
}
