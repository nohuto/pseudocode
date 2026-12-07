/*
 * XREFs of TcpReceiveSack
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     Bbr2OnDataLost
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpSendTrackerMarkTransmits
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpTcbDelay
 *     TcpUpdateRtt
 */

bool __fastcall TcpReceiveSack(__int64 a1, int a2, __int64 a3, unsigned int *a4, unsigned int *a5, __int64 a6)
{
  GUID v6; // rdi
  __int64 v7; // r12
  __int64 v8; // rcx
  KSPIN_LOCK *v9; // rsi
  KSPIN_LOCK v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  bool v13; // zf
  __int64 v14; // rax
  unsigned int v15; // r13d
  int v16; // r15d
  int v17; // r14d
  unsigned int v18; // eax
  unsigned __int32 v19; // r12d
  int v20; // r12d
  int v21; // r8d
  unsigned int v22; // r12d
  __int64 v23; // r15
  int v24; // r10d
  bool v25; // r13
  unsigned int v26; // r11d
  unsigned __int8 v27; // r9
  unsigned __int8 v28; // dl
  unsigned __int8 v29; // r9
  __int16 v30; // ax
  bool v31; // cl
  _QWORD *v32; // r15
  unsigned __int8 v33; // r8
  _DWORD *v34; // r12
  int v35; // ecx
  int v36; // edx
  unsigned int v37; // edx
  unsigned int v38; // r14d
  unsigned int *v39; // rbx
  int v41; // ecx
  unsigned int v42; // eax
  unsigned int v43; // ecx
  int v44; // r8d
  int v45; // ecx
  unsigned int v46; // edx
  int v47; // eax
  _DWORD *v48; // rax
  __int64 v49; // rcx
  _QWORD *v50; // rax
  unsigned int v51; // ecx
  int v52; // ebx
  int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // rcx
  unsigned int v56; // r12d
  unsigned int v57; // eax
  unsigned int v58; // edx
  int v59; // r8d
  int v60; // eax
  BOOL v61; // r9d
  __int64 v62; // [rsp+20h] [rbp-E0h]
  __int64 v63; // [rsp+28h] [rbp-D8h]
  __int64 v64; // [rsp+30h] [rbp-D0h]
  __int64 v65; // [rsp+38h] [rbp-C8h]
  __int64 v66; // [rsp+40h] [rbp-C0h]
  __int64 v67; // [rsp+48h] [rbp-B8h]
  __int64 v68; // [rsp+50h] [rbp-B0h]
  __int64 v69; // [rsp+58h] [rbp-A8h]
  int v70; // [rsp+58h] [rbp-A8h]
  __int64 v71; // [rsp+60h] [rbp-A0h]
  int v72; // [rsp+70h] [rbp-90h]
  char v73; // [rsp+80h] [rbp-80h]
  unsigned int v74; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v75; // [rsp+88h] [rbp-78h]
  unsigned __int64 v76; // [rsp+90h] [rbp-70h]
  int v77; // [rsp+98h] [rbp-68h]
  unsigned __int32 v78; // [rsp+9Ch] [rbp-64h]
  unsigned __int64 v79; // [rsp+A0h] [rbp-60h]
  unsigned int *v80; // [rsp+A8h] [rbp-58h]
  unsigned __int128 v81; // [rsp+B0h] [rbp-50h] BYREF
  GUID v82; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int128 v83; // [rsp+D0h] [rbp-30h] BYREF
  GUID v84; // [rsp+E0h] [rbp-20h] BYREF
  GUID v85; // [rsp+F0h] [rbp-10h] BYREF
  GUID v86; // [rsp+100h] [rbp+0h] BYREF

  *(_QWORD *)&v6.Data1 = a1;
  v7 = a3;
  v80 = a5;
  *(_QWORD *)&v82.Data1 = a6;
  v8 = *a4;
  v75 = *a5;
  *(_QWORD *)&v84.Data1 = a4;
  *(_QWORD *)&v83 = a3;
  v77 = a2;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = &TimerTable[51 * v8];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v9[3] )
    {
      v9[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * v8],
                *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      v9[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v10 = v9[2];
  }
  else
  {
    LODWORD(v10) = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v11 = *(_QWORD *)(v7 + 8);
  *(_QWORD *)v6.Data4 = 0LL;
  v74 = 0;
  v12 = ((unsigned __int64)*(unsigned __int8 *)(v11 + 1) - 2) >> 3;
  v13 = (*(_BYTE *)(*(_QWORD *)&v6.Data1 + 784LL) & 2) == 0;
  v76 = v12;
  if ( !v13 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 936LL) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v6.Data1 + 936LL) + 16LL) + 20LL) += v12;
  }
  if ( !(_DWORD)v12 )
  {
    return 0;
  }
  v14 = *(_QWORD *)(v7 + 8);
  v15 = 0;
  v16 = _byteswap_ulong(*(_DWORD *)(v14 + 2));
  v17 = _byteswap_ulong(*(_DWORD *)(v14 + 6));
  v18 = v12 - 1;
  LODWORD(v79) = v12 - 1;
  do
  {
    if ( v15 < v18 )
    {
      v54 = *(_QWORD *)(v7 + 8);
      v55 = v15 + 1;
      v56 = *(_DWORD *)(v54 + 8 * v55 + 6);
      v78 = _byteswap_ulong(*(_DWORD *)(v54 + 8 * v55 + 2));
      v19 = _byteswap_ulong(v56);
    }
    else
    {
      v19 = 0;
      v78 = 0;
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(*(_QWORD *)&v6.Data1 + 814LL) < 0) )
    {
      v85 = 0LL;
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        LODWORD(v66) = v17;
        LODWORD(v65) = v16;
        LODWORD(v64) = v77;
        LODWORD(v63) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 136LL);
        LODWORD(v62) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 128LL);
        v85 = v6;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RECEIVE_SACK_BLOCK,
          &v85,
          *(_QWORD *)&v6.Data1,
          v62,
          v63,
          v64,
          v65,
          v66);
        LODWORD(v12) = v76;
      }
    }
    if ( v16 - v17 < 0 )
    {
      if ( v15 || v16 - v77 >= 0 && ((unsigned int)v12 <= 1 || (int)(v16 - v78) < 0 || (int)(v17 - v19) > 0) )
      {
        v44 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 128LL);
        if ( v16 - v44 >= 0 && (v45 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 136LL), v16 - v45 < 0)
          || v17 - v44 > 0 && (v45 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 136LL), v17 - v45 <= 0) )
        {
          if ( v16 - v44 >= 0 || (v16 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 128LL), v44 - v17 < 0) )
          {
            if ( v17 - v45 <= 0 || (v17 = v45, v16 - v45 < 0) )
            {
              if ( v17 - *(_DWORD *)(*(_QWORD *)&v6.Data1 + 952LL) > 0 )
              {
                *(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL) |= 0x8000000u;
              }
              if ( (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 120LL) & 0x200) == 0
                && (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL) & 0x40000) == 0
                && (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 116LL) & 0x10000000) != 0 )
              {
                v53 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 184LL);
                if ( v53 - v16 >= 0 && v53 - v17 <= 0 )
                {
                  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(*(_QWORD *)&v6.Data1 + 814LL) < 0) )
                  {
                    v86 = 0LL;
                    if ( unk_1C0222702 < 0 )
                    {
                      HIDWORD(v64) = 0;
                      LODWORD(v62) = v53;
                      v86 = v6;
                      McTemplateK0pqqzq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCP_BH_DETECT_FULL_SIZE_ACK,
                        &v86,
                        *(_QWORD *)&v6.Data1,
                        v62);
                    }
                  }
                  *(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL) |= 0x40000u;
                  TcpTcbDelay(*(__int64 *)&v6.Data1, HIDWORD(KeGetPcr()[1].LockArray));
                }
              }
              v46 = TcpSendTrackerSackLimit;
              *(_WORD *)(*(_QWORD *)&v6.Data1 + 124LL) &= ~0x80u;
              if ( *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1076LL) >= v46 )
              {
                ++*((_QWORD *)TcpipGlobalCounters + 40 * **(unsigned int **)&v84.Data1 + 16);
                if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(*(_QWORD *)&v6.Data1 + 814LL) < 0) )
                {
                  v81 = 0LL;
                  if ( (unk_1C0222702 & 0x40) != 0 )
                  {
                    LODWORD(v68) = v46;
                    LODWORD(v67) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1076LL);
                    LODWORD(v66) = v17;
                    LODWORD(v65) = v16;
                    LODWORD(v64) = v77;
                    LODWORD(v63) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 136LL);
                    LODWORD(v62) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 128LL);
                    v81 = (unsigned __int128)v6;
                    McTemplateK0pqqqqqqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_SEND_TRACKER_SACK_LIMIT_REACHED,
                      (const GUID *)&v81,
                      *(_QWORD *)&v6.Data1,
                      v62,
                      v63,
                      v64,
                      v65,
                      v66,
                      v67,
                      v68);
                  }
                }
              }
              else
              {
                v47 = TcpSendTrackerMarkTransmits(
                        *(_QWORD *)&v6.Data1 + 984LL,
                        v16,
                        v17,
                        v10,
                        0LL,
                        1,
                        *(_DWORD *)(*(_QWORD *)&v6.Data1 + 728LL),
                        &v74,
                        (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 120LL) & 0xC0000) == 0x80000,
                        *(__int64 *)&v82.Data1);
                *v80 += v47;
              }
            }
          }
        }
        LODWORD(v12) = v76;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL) |= 0x20000000u;
        ++*(_BYTE *)(*(_QWORD *)&v6.Data1 + 763LL);
      }
    }
    v16 = v78;
    ++v15;
    v18 = v79;
    v17 = v19;
    v7 = v83;
  }
  while ( v15 < (unsigned int)v12 );
  if ( v74 )
  {
    TcpUpdateRtt(*(__int64 *)&v6.Data1, v10 - v74, *(__int64 *)&v82.Data1);
  }
  v20 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 120LL);
  v21 = v20 & 0xC0000;
  if ( (v20 & 0xC0000) != 0x80000 )
  {
    v22 = v20 & 0x3FC00;
    v23 = *(unsigned int *)(*(_QWORD *)&v6.Data1 + 728LL);
    v24 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 136LL);
    v25 = (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL) & 0x20000000) != 0;
    v26 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 720LL) >> 3;
    v27 = *(_BYTE *)(*(_QWORD *)&v6.Data1 + 1008LL);
    v74 = 0;
    v28 = v27;
    LODWORD(v79) = 0;
    if ( (v27 & 1) != 0 && *(_DWORD *)(*(_QWORD *)&v6.Data1 + 128LL) - *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1000LL) >= 0 )
    {
      v28 = v27 & 0xFE;
      *(_BYTE *)(*(_QWORD *)&v6.Data1 + 1008LL) = v27 & 0xFE;
    }
    v29 = v28;
    if ( (v28 & 1) == 0 && v25 )
    {
      v30 = *(_WORD *)(*(_QWORD *)&v6.Data1 + 1004LL);
      v29 = v28 | 1;
      *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1000LL) = v24;
      *(_BYTE *)(*(_QWORD *)&v6.Data1 + 1008LL) = v28 | 1;
      if ( v30 != -1 )
      {
        *(_WORD *)(*(_QWORD *)&v6.Data1 + 1004LL) = v30 + 1;
      }
      *(_WORD *)(*(_QWORD *)&v6.Data1 + 1006LL) = 16;
    }
    if ( (v29 & 8) != 0 )
    {
      v31 = v21 == 0x40000;
    }
    else
    {
      v31 = v21 == 0x40000;
      if ( v21 == 0x40000 || v22 >= 0xC00 )
      {
LABEL_33:
        if ( dword_1C021B774 && (unk_1C0222702 & 0x40) != 0 )
        {
          v70 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1000LL);
          LODWORD(v68) = v22 >= 0xC00;
          LODWORD(v67) = v31;
          LODWORD(v66) = v25;
          LODWORD(v65) = (v29 >> 3) & 1;
          LODWORD(v64) = v79;
          LODWORD(v63) = *(unsigned __int16 *)(*(_QWORD *)&v6.Data1 + 1006LL);
          LODWORD(v62) = *(unsigned __int16 *)(*(_QWORD *)&v6.Data1 + 1004LL);
          v83 = (unsigned __int64)(*(_QWORD *)&v6.Data1 + 984LL);
          McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_TRACKER_UPDATE_REOWND,
            (const GUID *)&v83,
            *(_QWORD *)&v6.Data1,
            v62,
            v63,
            v64,
            v65,
            v66,
            v67,
            v68,
            v70,
            v29 & 1);
        }
        v73 = 0;
        v32 = *(_QWORD **)(*(_QWORD *)&v6.Data1 + 1048LL);
        v33 = 0;
        while ( 1 )
        {
          if ( v32 == (_QWORD *)(*(_QWORD *)&v6.Data1 + 1048LL) )
          {
LABEL_39:
            v37 = v74;
            *(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL) ^= (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL) ^ (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL) | (v33 << 28))) & 0x10000000;
            if ( !v37 )
            {
              goto LABEL_40;
            }
            v51 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 720LL) >> 3;
            *(_WORD *)(*(_QWORD *)&v6.Data1 + 124LL) = *(_WORD *)(*(_QWORD *)&v6.Data1 + 124LL) & 0xFF9F | 0x40;
            if ( v51 >= v37 )
            {
              v51 = v37;
            }
            v52 = v51 / 0x3E8 + 3;
            TcpStartTimerTcbAndTraceInternal(
              *(__int64 *)&v6.Data1,
              0,
              v52,
              *(_DWORD *)(*(_QWORD *)&v84.Data1 + 4LL),
              **(_DWORD **)&v84.Data1,
              0);
            if ( dword_1C021B774 )
            {
              if ( (!TcpipTraceFiltersExist || *(char *)(*(_QWORD *)&v6.Data1 + 814LL) < 0) && unk_1C0222702 < 0 )
              {
                LODWORD(v67) = v52;
                v13 = (*(_DWORD *)(*(_QWORD *)&v6.Data1 + 120LL) & 0xC0000) == 0x40000;
                *(_QWORD *)v84.Data4 = 0LL;
                v57 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL);
                *(_QWORD *)&v84.Data1 = *(_QWORD *)&v6.Data1;
                LODWORD(v66) = v13;
                LODWORD(v65) = (v57 >> 28) & 1;
                LODWORD(v64) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1068LL);
                LODWORD(v63) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 136LL);
                LODWORD(v62) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 128LL);
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_ARM_RACK_TIMER,
                  &v84,
                  *(_QWORD *)&v6.Data1,
                  v62,
                  v63,
                  v64,
                  v65,
                  v66,
                  v67);
              }
              goto LABEL_40;
            }
LABEL_41:
            v38 = v75;
            v39 = v80;
            return *v39 > v38;
          }
          v34 = v32 - 5;
          v35 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 984LL);
          v36 = *((_DWORD *)v32 - 7);
          *(_QWORD *)&v83 = *v32;
          if ( v35 - v36 <= 0 && (v35 != v36 || *(_DWORD *)(*(_QWORD *)&v6.Data1 + 988LL) - v34[1] <= 0) )
          {
            v33 = v73;
            goto LABEL_39;
          }
          v41 = v36 + *(_DWORD *)(*(_QWORD *)&v6.Data1 + 992LL) + v79;
          if ( (int)v10 - v41 < 0 )
          {
            break;
          }
          v33 = 1;
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1072LL) += v34[1] - *v34;
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1096LL) += v34[1] - *v34;
          v34[2] |= 6u;
          v73 = 1;
          if ( (*(_BYTE *)(*(_QWORD *)&v6.Data1 + 800LL) & 7) == 6 )
          {
            Bbr2OnDataLost(*(__int64 *)&v6.Data1, (__int64)(v32 - 5), *(__int64 *)&v82.Data1);
            v33 = 1;
          }
          *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1064LL) = *v34 + *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1064LL) - v34[1];
          v34[2] = v34[2] & 7 | (8 * (v34[2] >> 3) - 8);
          v48 = *(_DWORD **)(*(_QWORD *)&v6.Data1 + 1016LL);
          if ( v48 && *v34 - *v48 < 0 )
          {
            *(_QWORD *)(*(_QWORD *)&v6.Data1 + 1016LL) = v34;
          }
          v49 = *v32;
          if ( *(_QWORD **)(*v32 + 8LL) != v32 || (v50 = (_QWORD *)v32[1], (_QWORD *)*v50 != v32) )
          {
            __fastfail(3u);
          }
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
          v32[1] = v32;
          *v32 = v32;
          if ( dword_1C021B774 )
          {
            v81 = 0LL;
            if ( (unk_1C0222702 & 0x40) != 0 )
            {
              LODWORD(v68) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1064LL);
              LODWORD(v67) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1068LL);
              LODWORD(v66) = v34[2] >> 3;
              LODWORD(v65) = v34[2] & 1;
              LODWORD(v64) = v34[3];
              LODWORD(v63) = v34[1];
              LODWORD(v62) = *v34;
              v81 = (unsigned __int64)(*(_QWORD *)&v6.Data1 + 984LL);
              McTemplateK0pqqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRACKER_DETECT_LOSS,
                (const GUID *)&v81,
                *(_QWORD *)&v6.Data1,
                v62,
                v63,
                v64,
                v65,
                v66,
                v67,
                v68);
LABEL_48:
              v33 = v73;
            }
          }
          v32 = (_QWORD *)v83;
        }
        v42 = v74;
        v43 = v41 - v10;
        if ( v74 <= v43 )
        {
          v42 = v43;
        }
        v74 = v42;
        goto LABEL_48;
      }
    }
    v79 = (v23 * (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)&v6.Data1 + 1004LL)) >> 2;
    if ( v26 < v79 )
    {
      LODWORD(v79) = v26;
    }
    goto LABEL_33;
  }
LABEL_40:
  if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(*(_QWORD *)&v6.Data1 + 814LL) >= 0 )
  {
    goto LABEL_41;
  }
  v39 = v80;
  v38 = v75;
  if ( unk_1C0222702 < 0 )
  {
    v58 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 816LL);
    v59 = *(unsigned __int8 *)(*(_QWORD *)&v6.Data1 + 763LL);
    v72 = *v80 - v75;
    v60 = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 120LL);
    v61 = *v80 > v75;
    *(_QWORD *)v82.Data4 = 0LL;
    *(_QWORD *)&v82.Data1 = *(_QWORD *)&v6.Data1;
    v6.Data4[0] = (v60 & 0xC0000) == 0x40000;
    LODWORD(v71) = v61;
    LODWORD(v69) = v59;
    LODWORD(v68) = v76;
    LODWORD(v67) = *(_DWORD *)v6.Data4;
    LODWORD(v66) = (v58 >> 28) & 1;
    LODWORD(v65) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 1068LL);
    LODWORD(v64) = v77;
    LODWORD(v63) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 136LL);
    LODWORD(v62) = *(_DWORD *)(*(_QWORD *)&v6.Data1 + 128LL);
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RECEIVE_SACK_V1,
      &v82,
      *(_QWORD *)&v6.Data1,
      v62,
      v63,
      v64,
      v65,
      v66,
      v67,
      v68,
      v69,
      v71,
      *(_DWORD *)(*(_QWORD *)&v6.Data1 + 952LL),
      v72);
  }
  return *v39 > v38;
}
