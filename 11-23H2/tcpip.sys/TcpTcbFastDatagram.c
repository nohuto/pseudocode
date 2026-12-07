/*
 * XREFs of TcpTcbFastDatagram
 * Callers:
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     Bbr2GenerateRateSample
 *     Bbr2OnAck
 *     CcmClientCumulativeAck
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     RLedbatDataReceive
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpAdvanceTcbRcvWnd
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpCleanupTcb
 *     TcpComputeBacklogTcbSend
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDeferExecution
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDequeueTcbSend
 *     TcpDereferenceTcb
 *     TcpExpectedReceiveNext
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryMicrosecondCount
 *     TcpStopTimerTcbAndTraceInternal
 *     TcpTcbDelay
 *     WPP_SF_Dd
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

void __fastcall TcpTcbFastDatagram(
        PKSPIN_LOCK SpinLock,
        __int64 *a2,
        volatile signed __int32 ***a3,
        unsigned int *a4,
        _DWORD *a5,
        __int64 a6)
{
  __int64 *v8; // r12
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  _BYTE *v14; // rdx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rax
  signed __int64 v17; // rcx
  signed __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int32 v20; // edx
  int v21; // ecx
  int v22; // edi
  volatile signed __int32 *v23; // r8
  volatile signed __int32 *v24; // rdx
  volatile signed __int32 *v25; // rcx
  unsigned int v26; // r8d
  unsigned int v27; // eax
  int v28; // edx
  bool v29; // zf
  unsigned int *v30; // rcx
  unsigned int v31; // ebx
  __int64 v32; // rdx
  unsigned int *QuadPart; // rdx
  int v34; // eax
  unsigned int v35; // edi
  PKSPIN_LOCK v36; // rdx
  char *v37; // r8
  unsigned __int64 v38; // rax
  unsigned int *v39; // rax
  unsigned int v40; // r12d
  char v41; // di
  unsigned int v42; // eax
  unsigned int v43; // r8d
  unsigned int v44; // ecx
  unsigned int v45; // r9d
  unsigned __int8 v46; // dl
  unsigned int v47; // r14d
  PKSPIN_LOCK v48; // r10
  unsigned int v49; // ecx
  unsigned int v50; // r9d
  int v51; // eax
  _DWORD *v52; // r11
  _DWORD *v53; // r10
  int v54; // r13d
  __int64 v55; // rbx
  unsigned int v56; // r14d
  int v57; // r15d
  unsigned __int64 v58; // rdi
  int v59; // eax
  int v60; // eax
  int v61; // ecx
  PKSPIN_LOCK *v62; // rdi
  __int16 v63; // ax
  unsigned __int16 v64; // dx
  KSPIN_LOCK v65; // r9
  KSPIN_LOCK v66; // r8
  unsigned __int64 v67; // rcx
  PKSPIN_LOCK v68; // rdx
  char *v69; // r8
  unsigned __int64 v70; // rax
  __int64 v71; // rdi
  unsigned int v72; // ebx
  __int64 v73; // rdx
  char *v74; // r8
  unsigned __int64 v75; // rax
  int v76; // r9d
  int v77; // r8d
  unsigned int v78; // ecx
  PKSPIN_LOCK v79; // rdx
  bool v80; // cc
  unsigned int v81; // eax
  unsigned int *v82; // rdx
  int v83; // eax
  unsigned int v84; // ebx
  PKSPIN_LOCK v85; // rdx
  char *v86; // r8
  unsigned __int64 MicrosecondCount; // rax
  __int64 v88; // rcx
  unsigned int v89; // r8d
  KSPIN_LOCK v90; // r9
  KSPIN_LOCK v91; // r8
  unsigned __int64 v92; // rcx
  unsigned int *v93; // rdx
  int v94; // eax
  unsigned int v95; // ebx
  PKSPIN_LOCK v96; // rdx
  char *v97; // r8
  unsigned __int64 v98; // rax
  __int64 *v99; // r8
  __int64 v100; // rcx
  unsigned int *v101; // r14
  __int64 v102; // rdi
  unsigned int v103; // r13d
  __int64 v104; // r15
  int v105; // r12d
  int v106; // r14d
  __int64 v107; // r9
  __int64 *v108; // r8
  _QWORD *v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rcx
  __int16 v112; // ax
  int v113; // ebx
  unsigned int v114; // r12d
  unsigned int v115; // r14d
  char v116; // al
  char v117; // al
  int v118; // edi
  KSPIN_LOCK v119; // r15
  int v120; // eax
  int v121; // eax
  int v122; // ecx
  __int16 v123; // r14
  char *v124; // rbx
  PKSPIN_LOCK v125; // rdi
  __int16 v126; // r14
  PKSPIN_LOCK v127; // rdi
  __int64 v128; // r15
  int v129; // ecx
  unsigned __int64 v130; // rbx
  KSPIN_LOCK *v131; // r14
  int v132; // ecx
  char v133; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v135; // rbx
  KSPIN_LOCK *v136; // rdi
  LARGE_INTEGER v137; // rax
  LARGE_INTEGER v138; // r10
  LARGE_INTEGER v139; // r8
  __int64 v140; // r11
  unsigned __int64 v141; // r9
  unsigned __int16 v142; // ax
  unsigned __int16 v143; // ax
  unsigned __int64 v144; // rbx
  __int16 v145; // ax
  __int16 v146; // ax
  int v147; // ecx
  KSPIN_LOCK v148; // r15
  int v149; // ecx
  __int64 v150; // rdi
  __int64 v151; // rax
  LARGE_INTEGER v152; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v154; // r8d
  __int64 v155; // rcx
  __int64 v156; // r8
  WPP_TRACE_CONTROL_BLOCK *v157; // rcx
  unsigned __int16 v158; // dx
  unsigned __int64 v159; // r9
  __int64 v160; // r9
  __int16 v161; // ax
  unsigned __int16 v162; // dx
  int v163; // eax
  PKSPIN_LOCK v164; // rdx
  char *v165; // r8
  unsigned __int64 v166; // rax
  int v167; // ecx
  __int64 *v168; // rbx
  int v169; // ecx
  int v170; // r13d
  __int64 v171; // rdi
  unsigned int v172; // r14d
  int v173; // r15d
  unsigned __int64 v174; // rbx
  int v175; // eax
  int v176; // eax
  int v177; // edx
  PKSPIN_LOCK *v178; // rbx
  __int16 v179; // ax
  unsigned __int16 v180; // dx
  KSPIN_LOCK v181; // r9
  KSPIN_LOCK v182; // r8
  unsigned __int64 v183; // rcx
  PKSPIN_LOCK v184; // rdx
  char *v185; // r8
  unsigned __int64 v186; // rax
  unsigned int v187; // ecx
  int v188; // r12d
  __int64 v189; // rdi
  KSPIN_LOCK v190; // rbx
  KSPIN_LOCK *v191; // r14
  LARGE_INTEGER v192; // rax
  LARGE_INTEGER v193; // r10
  LARGE_INTEGER v194; // r8
  __int64 v195; // r11
  unsigned __int64 v196; // r9
  unsigned __int16 v197; // ax
  unsigned __int16 v198; // cx
  char v199; // r15
  unsigned __int8 v200; // r14
  int v201; // r8d
  char v202; // dl
  unsigned __int8 v203; // cl
  __int64 v204; // rax
  unsigned int v205; // eax
  __int16 v206; // ax
  __int16 v207; // dx
  int v208; // eax
  KSPIN_LOCK v209; // r11
  ADDRESS_FAMILY v210; // bx
  char v211; // r14
  unsigned int v212; // r9d
  unsigned __int64 v213; // rcx
  unsigned int v214; // edx
  unsigned __int64 v215; // rdx
  unsigned __int64 v216; // kr00_8
  unsigned __int64 v217; // r15
  unsigned int v218; // eax
  unsigned int v219; // ecx
  _OWORD *v220; // rax
  ADDRESS_FAMILY v221; // r15
  char *v222; // rdi
  int v223; // ebx
  UCHAR v224; // al
  __int64 v225; // rdx
  __int64 v226; // [rsp+20h] [rbp-E0h]
  __int64 v227; // [rsp+20h] [rbp-E0h]
  __int64 v228; // [rsp+28h] [rbp-D8h]
  __int64 v229; // [rsp+30h] [rbp-D0h]
  __int64 v230; // [rsp+38h] [rbp-C8h]
  unsigned int v231; // [rsp+60h] [rbp-A0h]
  unsigned int v232; // [rsp+60h] [rbp-A0h]
  int v233; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER v235; // [rsp+70h] [rbp-90h] BYREF
  char v236; // [rsp+78h] [rbp-88h] BYREF
  char v237[3]; // [rsp+79h] [rbp-87h] BYREF
  unsigned int v238; // [rsp+7Ch] [rbp-84h]
  int v239; // [rsp+80h] [rbp-80h]
  int v240; // [rsp+84h] [rbp-7Ch]
  __int64 *v241; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v242; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v243; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v244; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v246; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v248; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int128 v249; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int128 v250; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int128 v251; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int128 v252; // [rsp+128h] [rbp+28h] BYREF
  GUID v253; // [rsp+138h] [rbp+38h] BYREF
  GUID v254; // [rsp+148h] [rbp+48h] BYREF
  GUID v255; // [rsp+158h] [rbp+58h] BYREF
  GUID v256; // [rsp+168h] [rbp+68h] BYREF
  GUID v257; // [rsp+178h] [rbp+78h] BYREF

  v235.QuadPart = (LONGLONG)a4;
  v8 = a2;
  v244 = 0LL;
  v243 = 0LL;
  if ( *((_DWORD *)SpinLock + 30) || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
  {
    return;
  }
  v10 = (_QWORD *)SpinLock[83];
  if ( v10 )
  {
    v11 = v10[4] + v10[9] + v10[10] - v10[11];
  }
  else
  {
    LODWORD(v11) = 0;
  }
  if ( *((_DWORD *)v8 + 8) != *((_DWORD *)SpinLock + 160)
                            + (_DWORD)v11
                            + *((_DWORD *)SpinLock + 134)
                            + *((_DWORD *)SpinLock + 148)
                            + *((_DWORD *)SpinLock + 158)
                            - *((_DWORD *)SpinLock + 162) )
  {
    return;
  }
  if ( !*((_DWORD *)v8 + 10) )
  {
    return;
  }
  if ( *((_DWORD *)v8 + 11) > *((_DWORD *)SpinLock + 138) )
  {
    return;
  }
  v12 = *((_DWORD *)SpinLock + 204);
  if ( (v12 & 0x8000) != 0 || *((int *)SpinLock + 27) < 4 )
  {
    return;
  }
  *((_DWORD *)SpinLock + 204) = v12 & 0xDFFFFFFF;
  v13 = v8[3];
  v14 = (_BYTE *)(v13 + 20);
  v15 = v13 + 4 * (*(unsigned __int8 *)(v13 + 12) >> 4);
  v8[1] = 0LL;
  v8[2] = 0LL;
  if ( v13 + 20 < v15 )
  {
    while ( *v14 )
    {
      if ( *v14 == 1 )
      {
        ++v14;
      }
      else if ( *v14 == 5 )
      {
        if ( v15 - (unsigned __int64)v14 < 2 )
        {
          break;
        }
        v18 = (unsigned __int8)v14[1];
        if ( (__int64)(v15 - (_QWORD)v14) < v18 || (unsigned __int8)v18 < 2u || (((_BYTE)v18 - 2) & 7) != 0 )
        {
          break;
        }
        v8[2] = (__int64)v14;
        v14 += (unsigned __int8)v14[1];
      }
      else
      {
        v16 = v15 - (_QWORD)v14;
        if ( *v14 == 8 )
        {
          if ( v16 < 0xA || v14[1] != 10 )
          {
            break;
          }
          v8[1] = (__int64)v14;
          v14 += 10;
        }
        else
        {
          if ( v16 < 2 )
          {
            break;
          }
          v17 = (unsigned __int8)v14[1];
          if ( (__int64)v16 < v17 || (unsigned __int8)v17 < 2u )
          {
            break;
          }
          v14 += v17;
        }
      }
      if ( (unsigned __int64)v14 >= v15 )
      {
        break;
      }
    }
  }
  *((_BYTE *)v8 + 49) = 1;
  if ( v8[2] && (*((_BYTE *)SpinLock + 801) & 1) != 0 )
  {
    return;
  }
  if ( (*((_BYTE *)SpinLock + 801) & 4) != 0 )
  {
    v19 = v8[1];
    if ( v19 )
    {
      v20 = _byteswap_ulong(*(_DWORD *)(v19 + 2));
      if ( (int)(v20 - *((_DWORD *)v8 + 14) - *((_DWORD *)SpinLock + 184)) < 0 )
      {
        return;
      }
      if ( *((_DWORD *)v8 + 8) - *((_DWORD *)SpinLock + 188) <= 0 )
      {
        *((_DWORD *)SpinLock + 184) = v20;
        *((_DWORD *)SpinLock + 185) = a4[1];
      }
    }
  }
  v21 = *((_DWORD *)v8 + 9);
  v22 = *((_DWORD *)SpinLock + 32);
  if ( v21 - v22 <= 0 || v21 - *((_DWORD *)SpinLock + 34) > 0 )
  {
    if ( v21 != v22 || !*((_DWORD *)v8 + 11) )
    {
      return;
    }
    v76 = *((_DWORD *)v8 + 8);
    v77 = *((_DWORD *)SpinLock + 36);
    v78 = *((_DWORD *)v8 + 10);
    if ( v76 - v77 <= 0 )
    {
      if ( v76 == v77 )
      {
        v79 = SpinLock + 19;
        v80 = v78 <= *((_DWORD *)SpinLock + 38);
        if ( v78 == *((_DWORD *)SpinLock + 38) )
        {
          if ( !v78 )
          {
            goto LABEL_148;
          }
        }
        else
        {
          *((_DWORD *)SpinLock + 36) = v77 - 1;
          if ( !v80 )
          {
            goto LABEL_148;
          }
        }
      }
LABEL_153:
      if ( SpinLock[57] || (TcpThFlags[*((int *)SpinLock + 27)] & 3) != 0 )
      {
        v83 = *((_DWORD *)SpinLock + 29) | 0x4000;
        *((_DWORD *)SpinLock + 29) = v83;
        v84 = *a4;
        if ( (v83 & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          *((_DWORD *)SpinLock + 29) |= 0x800000u;
          v85 = SpinLock + 89;
          v86 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v84;
          SpinLock[89] = 0LL;
          if ( *((_QWORD *)v86 + 1) )
          {
            **((_QWORD **)v86 + 2) = v85;
          }
          else
          {
            *((_QWORD *)v86 + 1) = v85;
          }
          *((_QWORD *)v86 + 2) = v85;
          if ( !*(_DWORD *)v86 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(v84, 0);
            TcpDeferExecution(MicrosecondCount / 0x3E8, v84);
          }
        }
      }
      goto LABEL_161;
    }
    v79 = SpinLock + 19;
LABEL_148:
    v81 = *((_DWORD *)SpinLock + 39);
    *(_DWORD *)v79 = v78;
    if ( v78 > v81 )
    {
      v81 = v78;
    }
    *((_DWORD *)SpinLock + 36) = v76;
    v29 = (SpinLock[98] & 0x10) == 0;
    *((_DWORD *)SpinLock + 39) = v81;
    if ( !v29 )
    {
      v82 = *(unsigned int **)(SpinLock[117] + 32);
      if ( *v82 > v78 )
      {
        *v82 = v78;
      }
    }
    goto LABEL_153;
  }
  TcpDequeueTcbSend((__int64)SpinLock, v21, v8[1], (__int64)&v244, (__int64)&v243, *a4, a4[1], (LARGE_INTEGER)a5);
  v23 = v243;
  v24 = v244;
  while ( v24 != v23 )
  {
    v25 = v24;
    v24 = *(volatile signed __int32 **)v24;
    if ( _InterlockedExchangeAdd(v25 + 10, 0xFFFFFFFF) == 1 )
    {
      **a3 = v25;
      *a3 = (volatile signed __int32 **)**a3;
    }
  }
  **a3 = 0LL;
  v26 = *((_DWORD *)v8 + 10);
  v27 = v26;
  v28 = *((_DWORD *)v8 + 8);
  if ( v26 <= *((_DWORD *)SpinLock + 39) )
  {
    v27 = *((_DWORD *)SpinLock + 39);
  }
  *((_DWORD *)SpinLock + 38) = v26;
  v29 = (SpinLock[98] & 0x10) == 0;
  *((_DWORD *)SpinLock + 39) = v27;
  *((_DWORD *)SpinLock + 36) = v28;
  if ( !v29 )
  {
    v30 = *(unsigned int **)(SpinLock[117] + 32);
    if ( *v30 > v26 )
    {
      *v30 = v26;
    }
  }
  v31 = *((_DWORD *)v8 + 9) - v22;
  CcmClientCumulativeAck((__int64)SpinLock, v31, *((_DWORD *)v8 + 9));
  if ( (SpinLock[100] & 7) == 6 )
  {
    Bbr2GenerateRateSample((__int64)SpinLock, v32, a5);
    Bbr2OnAck((__int64)SpinLock, (__int64)a5, a5[9]);
  }
  *((_WORD *)SpinLock + 62) &= ~0x80u;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v249 = 0LL;
    if ( unk_1C0222702 < 0 )
    {
      LODWORD(v230) = *((_DWORD *)SpinLock + 32) - v31;
      LODWORD(v229) = v31;
      LODWORD(v228) = *((_DWORD *)SpinLock + 38);
      LODWORD(v226) = *((_DWORD *)SpinLock + 50);
      v249 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_CUM_ACK,
        (const GUID *)&v249,
        SpinLock,
        v226,
        v228,
        v229,
        v230);
    }
  }
  if ( SpinLock[57] || (TcpThFlags[*((int *)SpinLock + 27)] & 3) != 0 )
  {
    QuadPart = (unsigned int *)v235.QuadPart;
    v34 = *((_DWORD *)SpinLock + 29) | 0x4000;
    *((_DWORD *)SpinLock + 29) = v34;
    v35 = *QuadPart;
    if ( (v34 & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      *((_DWORD *)SpinLock + 29) |= 0x800000u;
      v36 = SpinLock + 89;
      SpinLock[89] = 0LL;
      v37 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v35;
      if ( *((_QWORD *)v37 + 1) )
      {
        **((_QWORD **)v37 + 2) = v36;
      }
      else
      {
        *((_QWORD *)v37 + 1) = v36;
      }
      *((_QWORD *)v37 + 2) = v36;
      if ( !*(_DWORD *)v37 )
      {
        v38 = TcpQueryMicrosecondCount(v35, 0);
        TcpDeferExecution(v38 / 0x3E8, v35);
      }
    }
  }
  v39 = (unsigned int *)v235.QuadPart;
  if ( (SpinLock[102] & 0x800) != 0 )
  {
    v40 = *(_DWORD *)v235.QuadPart;
    v41 = 0;
    if ( !SystemHasMemoryAvailable )
    {
LABEL_90:
      v8 = a2;
      goto LABEL_91;
    }
    v42 = *((unsigned __int8 *)SpinLock + 798);
    if ( (_BYTE)v42 )
    {
      v43 = *((_DWORD *)SpinLock + 40);
      v44 = SpinLock[19] & (-1024 * v42);
      if ( SpinLock[57] < (unsigned __int64)v43 >> 1
        || (v45 = *((_DWORD *)SpinLock + 50), v45 < v43 + (v42 >> 2))
        && (v45 >= *((_DWORD *)SpinLock + 51) || v45 < v43 - (v42 >> 2))
        || v43 >= v44 )
      {
LABEL_89:
        v39 = (unsigned int *)v235.QuadPart;
        goto LABEL_90;
      }
      *((_DWORD *)SpinLock + 40) = v44;
    }
    else
    {
      v46 = *((_BYTE *)SpinLock + 164);
      if ( v46 >= 0xFu )
      {
        goto LABEL_89;
      }
      v47 = *((_DWORD *)SpinLock + 38);
      v48 = SpinLock + 25;
      do
      {
        v49 = TcpBackLogRange[v46];
        if ( v47 < v49 )
        {
          break;
        }
        if ( SpinLock[57] < (unsigned __int64)v49 >> 1 )
        {
          break;
        }
        v50 = *(_DWORD *)v48;
        if ( *(_DWORD *)v48 < (v49 >> 2) + v49 && (v50 >= *((_DWORD *)SpinLock + 51) || v50 < v49 - (v49 >> 2)) )
        {
          break;
        }
        ++v46;
        v41 = 1;
        *((_BYTE *)SpinLock + 164) = v46;
      }
      while ( v46 < 0xFu );
      if ( !v41 )
      {
        goto LABEL_89;
      }
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222702 & 0x10) != 0 )
    {
      *(_QWORD *)v253.Data4 = 0LL;
      *(_QWORD *)&v253.Data1 = SpinLock;
      v51 = TcpComputeBacklogTcbSend((__int64)SpinLock);
      McTemplateK0qqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_CHANGE_ISB,
        &v253,
        v51,
        *v53,
        *((_DWORD *)SpinLock + 38),
        *((_DWORD *)SpinLock + 114),
        *v52);
    }
    *((_DWORD *)SpinLock + 29) |= 0x10000u;
    TcpTcbDelay((__int64)SpinLock, v40);
    goto LABEL_89;
  }
LABEL_91:
  if ( !*((_DWORD *)v8 + 11) )
  {
    v54 = *((_DWORD *)v8 + 8);
    v55 = *v39;
    v56 = v39[1];
    if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
    {
      v57 = *((_DWORD *)SpinLock + 193);
      *((_BYTE *)SpinLock + 762) = 0;
      v58 = SpinLock[7];
      v59 = *((_DWORD *)SpinLock + 29);
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v59 & 8) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v60 = v57 + v56;
      if ( v57 + v56 != *((_DWORD *)SpinLock + 301) )
      {
        if ( !v60 )
        {
          v60 = 1;
        }
        *((_DWORD *)SpinLock + 301) = v60;
        v61 = *((_DWORD *)SpinLock + 296);
        if ( !v61 || v60 - v61 < 0 )
        {
          v62 = TcpGetAndWriteLockPartitionAtDpcLevel(v58, &LockHandle);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)v62[8]) )
          {
            RtlResumeTimerWheel((__int64)v62[8], v56);
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart((__int64)v62[8], (__int64)(SpinLock + 146)) )
          {
            TcpPartitionUpdateNextExpirationTick((__int64)v62, *((_DWORD *)SpinLock + 296));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v8 = a2;
      }
      if ( (unk_1C0222702 & 8) != 0 )
      {
        v63 = TimerTable[51 * v55 + 4];
        v64 = v63 - 1;
        if ( !v63 )
        {
          v64 = 2;
        }
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
        {
          *(_QWORD *)v254.Data4 = 0LL;
          *(_QWORD *)&v254.Data1 = SpinLock;
          LODWORD(v229) = v55;
          LODWORD(v228) = v57;
          LODWORD(v226) = 4;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v55 + v64,
            &v254,
            SpinLock,
            v226,
            v228,
            v229,
            TimerTable[51 * v55 + 3],
            TimerTable[51 * v55 + 2],
            TimerTable[51 * v55 + 5 + v64],
            TimerTable[51 * v55 + 8 + v64]);
        }
      }
      if ( (SpinLock[102] & 0x20) == 0 )
      {
        v65 = SpinLock[3];
        v66 = SpinLock[116];
        if ( !v65
          || !v66
          || (v67 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
              *(_DWORD *)(v65 + 32) != (_DWORD)v67)
          || *(_DWORD *)(v66 + 24) != (_DWORD)v67 )
        {
          *((_DWORD *)SpinLock + 29) |= 0x20000u;
          if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
            *((_DWORD *)SpinLock + 29) |= 0x800000u;
            v68 = SpinLock + 89;
            SpinLock[89] = 0LL;
            v69 = (char *)qword_1C0223158 + 64 * v55;
            if ( *((_QWORD *)v69 + 1) )
            {
              **((_QWORD **)v69 + 2) = v68;
            }
            else
            {
              *((_QWORD *)v69 + 1) = v68;
            }
            *((_QWORD *)v69 + 2) = v68;
            if ( !*(_DWORD *)v69 )
            {
              v70 = TcpQueryMicrosecondCount(v55, 0);
              TcpDeferExecution(v70 / 0x3E8, v55);
            }
          }
        }
      }
    }
    else if ( (SpinLock[102] & 0x100) != 0 )
    {
      TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
    }
    *((_DWORD *)SpinLock + 204) &= ~0x100u;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
    {
      v250 = 0LL;
      if ( (unk_1C0222703 & 1) != 0 )
      {
        LODWORD(v229) = 1;
        LODWORD(v228) = v54;
        LODWORD(v226) = 0;
        v250 = (unsigned __int64)SpinLock;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RECEIVE_V1,
          (const GUID *)&v250,
          SpinLock,
          v226,
          v228,
          v229);
      }
    }
    v71 = *v8;
    v72 = *(_DWORD *)v235.QuadPart;
    v73 = *(_QWORD *)(*v8 + 8);
    v74 = (char *)qword_1C0223158 + 64 * (unsigned __int64)*(unsigned int *)v235.QuadPart;
    if ( *((_QWORD *)v74 + 5) )
    {
      **((_QWORD **)v74 + 6) = v73;
    }
    else
    {
      *((_QWORD *)v74 + 5) = v73;
    }
    *((_QWORD *)v74 + 6) = v73;
    if ( !*(_DWORD *)v74 )
    {
      v75 = TcpQueryMicrosecondCount(v72, 0);
      TcpDeferExecution(v75 / 0x3E8, v72);
    }
    *(_QWORD *)(v71 + 8) = 0LL;
    *v8 = 0LL;
    return;
  }
LABEL_161:
  if ( (*((_BYTE *)SpinLock + 806) & 0x40) != 0 )
  {
    v88 = v8[1];
    if ( v88 )
    {
      v89 = *(_DWORD *)(v88 + 6);
      if ( v89 )
      {
        RLedbatDataReceive(
          (unsigned int *)SpinLock[48],
          *((_DWORD *)v8 + 8),
          _byteswap_ulong(v89),
          _byteswap_ulong(*(_DWORD *)(v88 + 2)),
          *((_DWORD *)v8 + 11),
          *((unsigned __int16 *)SpinLock + 83));
      }
    }
    else
    {
      *((_DWORD *)SpinLock + 204) |= 0x4000000u;
    }
  }
  if ( *((_DWORD *)v8 + 11) + *((_DWORD *)v8 + 8) - *((_DWORD *)SpinLock + 137) > 0 && (SpinLock[102] & 0x20) == 0 )
  {
    v90 = SpinLock[3];
    v91 = SpinLock[116];
    *((_DWORD *)SpinLock + 137) = *((_DWORD *)SpinLock + 134) + *((_DWORD *)SpinLock + 138);
    if ( !v90
      || !v91
      || (v92 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
          *(_DWORD *)(v90 + 32) != (_DWORD)v92)
      || *(_DWORD *)(v91 + 24) != (_DWORD)v92 )
    {
      v93 = (unsigned int *)v235.QuadPart;
      v94 = *((_DWORD *)SpinLock + 29) | 0x20000;
      *((_DWORD *)SpinLock + 29) = v94;
      v95 = *v93;
      if ( (v94 & 0x800000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        *((_DWORD *)SpinLock + 29) |= 0x800000u;
        v96 = SpinLock + 89;
        v97 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v95;
        SpinLock[89] = 0LL;
        if ( *((_QWORD *)v97 + 1) )
        {
          **((_QWORD **)v97 + 2) = v96;
        }
        else
        {
          *((_QWORD *)v97 + 1) = v96;
        }
        *((_QWORD *)v97 + 2) = v96;
        if ( !*(_DWORD *)v97 )
        {
          v98 = TcpQueryMicrosecondCount(v95, 0);
          TcpDeferExecution(v98 / 0x3E8, v95);
        }
      }
    }
    if ( (SpinLock[102] & 0x1C00000) < 0x1C00000 )
    {
      *((_DWORD *)SpinLock + 204) ^= (*((_DWORD *)SpinLock + 204) ^ (*((_DWORD *)SpinLock + 204) + 0x400000)) & 0x1C00000;
    }
  }
  v99 = *(__int64 **)(*v8 + 8);
  *(_QWORD *)(*v8 + 8) = 0LL;
  if ( (*((_WORD *)SpinLock + 407) & 0x800) != 0 )
  {
    if ( *(_DWORD *)(a6 + 20) )
    {
      **(_QWORD **)(a6 + 8) = v99;
      *(_QWORD *)(a6 + 8) = v99;
    }
    else
    {
      *(_QWORD *)a6 = v99;
      *(_QWORD *)(a6 + 8) = v99;
      *(_DWORD *)(a6 + 24) = *((_DWORD *)v8 + 8);
    }
    *(_DWORD *)(a6 + 16) += *((_DWORD *)v8 + 11);
    *(_DWORD *)(a6 + 20) += *((unsigned __int16 *)v8 + 26);
    v100 = *((unsigned int *)v8 + 11);
    if ( (SpinLock[102] & 0x400) != 0 )
    {
      SpinLock[80] += v100;
    }
    else
    {
      SpinLock[74] += v100;
    }
    goto LABEL_413;
  }
  v101 = (unsigned int *)v235.QuadPart;
  v102 = *((unsigned int *)v8 + 11);
  v103 = *(_DWORD *)(v235.QuadPart + 4);
  v231 = *(_DWORD *)v235.QuadPart;
  if ( (SpinLock[102] & 0x400) != 0 )
  {
    SpinLock[80] += v102;
    v241 = v99;
    v242 = v99;
    v236 = 0;
    v237[0] = 0;
    if ( (int)TcpCovetNetBufferList((__int64)SpinLock, (__int64 *)&v242, (__int64 *)&v241, 0LL, 0LL) >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v104 = SpinLock[114];
      v105 = 0;
      if ( (*(_DWORD *)(v104 + 48) & 0x200) == 0 )
      {
        v105 = InitializeEndpointContextFromParentContext(SpinLock[114]);
      }
      if ( v105 >= 0 )
      {
        v106 = WfpStreamInspectReceive(v104, 0LL, (__int64)v242, (__int64)v241, v102, (__int64)&v236, (__int64)v237);
      }
      else
      {
        v106 = 0;
      }
      if ( dword_1C021B774 )
      {
        v251 = 0LL;
        if ( (unk_1C022270C & 4) != 0 )
        {
          LODWORD(v230) = v105;
          LODWORD(v229) = v106;
          LODWORD(v228) = 3;
          v251 = (unsigned __int64)SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            (const GUID *)&v251,
            SpinLock,
            v104,
            v228,
            v229,
            v230);
        }
      }
      if ( v236 )
      {
        *((_DWORD *)SpinLock + 204) &= ~0x400u;
      }
      if ( v106 == 1 )
      {
        v107 = (__int64)v241;
        v108 = v242;
        SpinLock[80] -= v102;
        TcpDeliverReceive((LARGE_INTEGER *)SpinLock, SpinLock + 70, v108, v107, v102, v231, v103, 1);
        if ( !*((_DWORD *)SpinLock + 26) )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
        {
          TcpCleanupTcb((__int64)SpinLock);
        }
      }
      else if ( v106 )
      {
        if ( !v237[0] )
        {
          v112 = *((_WORD *)SpinLock + 328);
          v8 = a2;
          v101 = (unsigned int *)v235.QuadPart;
          if ( v112 != -1 )
          {
            *((_WORD *)SpinLock + 328) = v112 + 1;
          }
          goto LABEL_206;
        }
        if ( v102 )
        {
          TcpAdvanceTcbRcvWnd((__int64)SpinLock, v102);
          *((_DWORD *)SpinLock + 29) |= 0x800u;
          SpinLock[81] += v102;
          if ( !TcpExpectedReceiveNext(SpinLock) )
          {
            TcpDelayOrScheduleAck(v111, v231, v103, 1);
          }
        }
      }
      else
      {
        SpinLock[80] -= v102;
        *((_DWORD *)SpinLock + 29) |= 0x400u;
        TcpAbortTcbDelivery(SpinLock, 0xC0000022);
        TcpDereferenceTcb((__int64)SpinLock);
      }
      v101 = (unsigned int *)v235.QuadPart;
      v8 = a2;
    }
    else
    {
      SpinLock[80] -= v102;
    }
  }
  else
  {
    TcpDeliverReceive(
      (LARGE_INTEGER *)SpinLock,
      SpinLock + 70,
      v99,
      (__int64)v99,
      v102,
      *(_DWORD *)v235.QuadPart,
      v103,
      1);
  }
LABEL_206:
  if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 )
  {
    goto LABEL_413;
  }
  v109 = (_QWORD *)SpinLock[83];
  if ( v109 )
  {
    v110 = v109[4] + v109[9] + v109[10];
  }
  else
  {
    v110 = 0LL;
  }
  if ( SpinLock[79] + SpinLock[74] + v110 + SpinLock[80] )
  {
    goto LABEL_307;
  }
  v113 = *((unsigned __int16 *)v8 + 26);
  v114 = v101[1];
  v115 = *v101;
  v238 = v115;
  v232 = v114;
  if ( !v113 )
  {
    goto LABEL_307;
  }
  while ( 1 )
  {
    v116 = *((_BYTE *)SpinLock + 172);
    --v113;
    v29 = v116 == -1;
    v117 = v116 + 1;
    v239 = v113;
    *((_BYTE *)SpinLock + 172) = v117;
    if ( v29 )
    {
      *((_BYTE *)SpinLock + 172) = -1;
      goto LABEL_295;
    }
    if ( v117 == *((_BYTE *)SpinLock + 795) )
    {
      break;
    }
    if ( v117 == 1 )
    {
      v118 = *((unsigned __int16 *)SpinLock + 396);
      v119 = SpinLock[7];
      v120 = *((_DWORD *)SpinLock + 29);
      v240 = v118;
      memset(&v246, 0, sizeof(v246));
      if ( (v120 & 8) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v121 = v118 + v114;
      if ( v118 + v114 != *((_DWORD *)SpinLock + 299) )
      {
        if ( !v121 )
        {
          v121 = 1;
        }
        *((_DWORD *)SpinLock + 299) = v121;
        v122 = *((_DWORD *)SpinLock + 296);
        if ( !v122 || v121 - v122 < 0 )
        {
          v123 = PartitionCount;
          v124 = (char *)PartitionTable + 192 * (v119 % (unsigned __int16)PartitionCount);
          v125 = *(PKSPIN_LOCK *)v124;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v124, &v246);
          while ( *((_DWORD *)v125 + 2) )
          {
            ;
          }
          if ( v123 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
              v126 = PartitionCount;
              v124 = (char *)PartitionTable + 192 * (v119 % (unsigned __int16)PartitionCount);
              v127 = *(PKSPIN_LOCK *)v124;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v124, &v246);
              while ( *((_DWORD *)v127 + 2) )
              {
                ;
              }
            }
            while ( v126 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v124 + 8)) )
          {
            RtlResumeTimerWheel(*((_QWORD *)v124 + 8), v232);
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v124 + 8), (__int64)(SpinLock + 146)) )
          {
            v128 = *((int *)SpinLock + 296);
            if ( (_DWORD)v128 )
            {
              v129 = *((_DWORD *)v124 + 40);
              if ( !v129 || (int)v128 - v129 < 0 )
              {
                *((_DWORD *)v124 + 40) = v128;
                v130 = 0xAAAAAAAAAAAAAAABuLL * ((v124 - (_BYTE *)PartitionTable) >> 6);
                v131 = &TimerTable[51 * ((unsigned int)v130 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v131);
                if ( (v131[1] & 8) == 0 )
                {
                  goto LABEL_285;
                }
                v132 = *((_DWORD *)v131 + 86);
                v133 = 0;
                if ( !v132 || (int)v128 - v132 < 0 )
                {
                  *((_DWORD *)v131 + 86) = v128;
                  v133 = 1;
                }
                LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                if ( (TcpStartedModules & 0x100) != 0 )
                {
                  v136 = &TimerTable[51 * LockArray_high];
                  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v136[3] )
                  {
                    PerformanceFrequency.QuadPart = 0LL;
                    v137 = KeQueryPerformanceCounter(&PerformanceFrequency);
                    v138 = PerformanceFrequency;
                    v139 = v137;
                    v140 = *((unsigned __int16 *)v136 + 16);
                    v141 = ((1000000 * HIDWORD(v137.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                         + (1000000LL * v137.LowPart
                          + ((1000000 * HIDWORD(v137.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
                         / PerformanceFrequency.QuadPart;
                    v142 = v140 - 1;
                    if ( !(_WORD)v140 )
                    {
                      v142 = 2;
                    }
                    if ( (__int64)(v136[v142 + 5] - v139.QuadPart) > 0 )
                    {
                      v139.QuadPart = v136[v142 + 5];
                    }
                    v136[v140 + 5] = v139.QuadPart;
                    if ( (__int64)(v136[v142 + 11] - v141) <= 0 )
                    {
                      v136[v140 + 11] = v141;
                    }
                    else
                    {
                      v136[v140 + 11] = v136[v142 + 11];
                      v141 = v136[v142 + 11];
                    }
                    v136[v140 + 8] = v138.QuadPart;
                    v136[v140 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                    v143 = *((_WORD *)v136 + 16) + 1;
                    v136[2] = v141;
                    v136[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                    *((_WORD *)v136 + 16) = v143 % 3u;
                  }
                  v135 = v136[2];
                }
                else
                {
                  v135 = TcpConvertPerformanceCounterToMicroseconds(
                           0LL,
                           *(__int64 *)&SharedUserData.InterruptTime.LowPart);
                }
                v144 = v135 / 0x3E8;
                if ( v133 )
                {
LABEL_263:
                  v145 = *((_WORD *)v131 + 4);
                  if ( (v145 & 2) != 0 )
                  {
                    goto LABEL_285;
                  }
                  if ( (v145 & 4) != 0 )
                  {
                    v157 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || WPP_GLOBAL_Control->Level < 6u
                      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
                    {
                      goto LABEL_285;
                    }
                    v159 = 0xFAFAFAFAFAFAFAFBuLL * (v131 - TimerTable);
                    v158 = 11;
                  }
                  else
                  {
                    v146 = v145 | 4;
                    v147 = v144 + 10;
                    *((_WORD *)v131 + 4) = v146;
                    *((_DWORD *)v131 + 86) = v144 + 10;
                    if ( (_DWORD)v144 == -10 )
                    {
                      *((_DWORD *)v131 + 86) = 1;
                      v147 = 1;
                    }
                    v148 = v131[18];
                    if ( (v146 & 1) != 0 )
                    {
                      *((_WORD *)v131 + 4) = v146 & 0xFFFE;
                    }
                    v149 = v147 - v144;
                    if ( v149 <= 0 )
                    {
                      v150 = 1LL;
                    }
                    else
                    {
                      v150 = 10000LL * v149;
                    }
                    v151 = v150 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                    v152.QuadPart = -v150;
                    v131[20] = v152.QuadPart;
                    v131[18] = v151;
                    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                    v29 = (v131[1] & 8) == 0;
                    v131[19] = UnbiasedInterruptTime;
                    v154 = 1;
                    if ( v29 )
                    {
                      v154 = 100;
                    }
                    KeSetTimerEx((PKTIMER)(v131 + 31), v152, v154, (PKDPC)(v131 + 23));
                    if ( unk_1C0222706 < 0 )
                    {
                      LODWORD(v155) = HIDWORD(KeGetPcr()[1].LockArray);
                      McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                        v155,
                        0xFAFAFAFAFAFAFAFBuLL * (v131 - TimerTable),
                        v156,
                        1,
                        v155,
                        -5 * (v131 - TimerTable),
                        v144,
                        *((_DWORD *)v131 + 86),
                        v148,
                        v131[18],
                        v152.QuadPart,
                        (v131[1] & 8) != 0);
                    }
                    v157 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || WPP_GLOBAL_Control->Level < 6u
                      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
                    {
                      goto LABEL_285;
                    }
                    v158 = 10;
                    v159 = 0xFAFAFAFAFAFAFAFBuLL * (v131 - TimerTable);
                  }
                  LODWORD(v227) = v144;
                  WPP_SF_Dd(v157->Logger, v158, (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids, v159, v227);
                  goto LABEL_285;
                }
                if ( 10000 * (v128 - (unsigned int)v144) < (__int64)(v131[19] - v131[20] - KeQueryUnbiasedInterruptTime()) )
                {
                  ++*((_DWORD *)v131 + 42);
                  goto LABEL_263;
                }
LABEL_285:
                KeReleaseSpinLockFromDpcLevel(v131);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
          v113 = v239;
          v118 = v240;
          v115 = v238;
        }
        v114 = v232;
      }
      if ( (unk_1C0222702 & 8) != 0 )
      {
        v160 = 51LL * v115;
        v161 = TimerTable[v160 + 4];
        v162 = v161 - 1;
        if ( !v161 )
        {
          v162 = 2;
        }
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
        {
          *(_QWORD *)&v255.Data1 = SpinLock;
          *(_QWORD *)v255.Data4 = 0LL;
          LODWORD(v229) = v115;
          LODWORD(v228) = v118;
          LODWORD(v227) = 2;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            51LL * v115 + v162,
            &v255,
            SpinLock,
            v227,
            v228,
            v229,
            TimerTable[v160 + 3],
            TimerTable[v160 + 2],
            TimerTable[51 * v115 + 5 + v162],
            TimerTable[51 * v115 + 8 + v162]);
        }
      }
    }
LABEL_295:
    if ( !v113 )
    {
      goto LABEL_307;
    }
  }
  v163 = *((_DWORD *)SpinLock + 29) | 0x2000;
  *((_DWORD *)SpinLock + 29) = v163;
  if ( (v163 & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    *((_DWORD *)SpinLock + 29) |= 0x800000u;
    v164 = SpinLock + 89;
    v165 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v115;
    SpinLock[89] = 0LL;
    if ( *((_QWORD *)v165 + 1) )
    {
      **((_QWORD **)v165 + 2) = v164;
    }
    else
    {
      *((_QWORD *)v165 + 1) = v164;
    }
    *((_QWORD *)v165 + 2) = v164;
    if ( !*(_DWORD *)v165 )
    {
      v166 = TcpQueryMicrosecondCount(v115, 0);
      TcpDeferExecution(v166 / 0x3E8, v115);
    }
  }
  if ( v113 )
  {
    v167 = *((unsigned __int8 *)SpinLock + 172);
    if ( (unsigned int)(v113 + v167) <= 0xFF )
    {
      *((_BYTE *)SpinLock + 172) = v113 + v167;
    }
    else
    {
      *((_BYTE *)SpinLock + 172) = -1;
    }
  }
LABEL_307:
  v168 = a2;
  v169 = *((_DWORD *)a2 + 11);
  v170 = *((_DWORD *)a2 + 8);
  v171 = *(unsigned int *)v235.QuadPart;
  v172 = *(_DWORD *)(v235.QuadPart + 4);
  v233 = v169;
  if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
  {
    v173 = *((_DWORD *)SpinLock + 193);
    *((_BYTE *)SpinLock + 762) = 0;
    v174 = SpinLock[7];
    v175 = *((_DWORD *)SpinLock + 29);
    memset(&v248, 0, sizeof(v248));
    if ( (v175 & 8) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v176 = v172 + v173;
    if ( v172 + v173 != *((_DWORD *)SpinLock + 301) )
    {
      if ( !v176 )
      {
        v176 = 1;
      }
      *((_DWORD *)SpinLock + 301) = v176;
      v177 = *((_DWORD *)SpinLock + 296);
      if ( !v177 || v176 - v177 < 0 )
      {
        v178 = TcpGetAndWriteLockPartitionAtDpcLevel(v174, &v248);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)v178[8]) )
        {
          RtlResumeTimerWheel((__int64)v178[8], v172);
        }
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart((__int64)v178[8], (__int64)(SpinLock + 146)) )
        {
          TcpPartitionUpdateNextExpirationTick((__int64)v178, *((_DWORD *)SpinLock + 296));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
      }
    }
    if ( (unk_1C0222702 & 8) != 0 )
    {
      v179 = TimerTable[51 * v171 + 4];
      v180 = v179 - 1;
      if ( !v179 )
      {
        v180 = 2;
      }
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
      {
        *(_QWORD *)v256.Data4 = 0LL;
        *(_QWORD *)&v256.Data1 = SpinLock;
        LODWORD(v229) = v171;
        LODWORD(v228) = v173;
        LODWORD(v227) = 4;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v171 + v180,
          &v256,
          SpinLock,
          v227,
          v228,
          v229,
          TimerTable[51 * v171 + 3],
          TimerTable[51 * v171 + 2],
          TimerTable[51 * v171 + 5 + v180],
          TimerTable[51 * v171 + 8 + v180]);
      }
    }
    if ( (SpinLock[102] & 0x20) != 0
      || (v181 = SpinLock[3], v182 = SpinLock[116], v181)
      && v182
      && (v183 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
          *(_DWORD *)(v181 + 32) == (_DWORD)v183)
      && *(_DWORD *)(v182 + 24) == (_DWORD)v183 )
    {
LABEL_338:
      v169 = v233;
      v168 = a2;
    }
    else
    {
      *((_DWORD *)SpinLock + 29) |= 0x20000u;
      if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        *((_DWORD *)SpinLock + 29) |= 0x800000u;
        v184 = SpinLock + 89;
        SpinLock[89] = 0LL;
        v185 = (char *)qword_1C0223158 + 64 * v171;
        if ( *((_QWORD *)v185 + 1) )
        {
          **((_QWORD **)v185 + 2) = v184;
        }
        else
        {
          *((_QWORD *)v185 + 1) = v184;
        }
        *((_QWORD *)v185 + 2) = v184;
        if ( !*(_DWORD *)v185 )
        {
          v186 = TcpQueryMicrosecondCount(v171, 0);
          TcpDeferExecution(v186 / 0x3E8, v171);
          goto LABEL_338;
        }
      }
      v169 = v233;
      v168 = a2;
    }
  }
  else if ( (SpinLock[102] & 0x100) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
    v169 = v233;
  }
  *((_DWORD *)SpinLock + 204) &= ~0x100u;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v252 = 0LL;
    if ( (unk_1C0222703 & 1) != 0 )
    {
      LODWORD(v229) = 1;
      LODWORD(v228) = v170;
      LODWORD(v227) = v169;
      v252 = (unsigned __int64)SpinLock;
      McTemplateK0pqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_RECEIVE_V1,
        (const GUID *)&v252,
        SpinLock,
        v227,
        v228,
        v229);
    }
  }
  if ( *((char *)SpinLock + 784) < 0 )
  {
    v187 = HIDWORD(KeGetPcr()[1].LockArray);
    v188 = *((_DWORD *)v168 + 11);
    v189 = *(_QWORD *)(SpinLock[117] + 56);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v191 = &TimerTable[51 * v187];
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v191[3] )
      {
        v235.QuadPart = 0LL;
        v192 = KeQueryPerformanceCounter(&v235);
        v193 = v235;
        v194 = v192;
        v195 = *((unsigned __int16 *)v191 + 16);
        v196 = ((1000000 * HIDWORD(v192.QuadPart) / (unsigned __int64)v235.QuadPart) << 32)
             + (1000000LL * v192.LowPart + ((1000000 * HIDWORD(v192.QuadPart) % (unsigned __int64)v235.QuadPart) << 32))
             / v235.QuadPart;
        v197 = v195 - 1;
        if ( !(_WORD)v195 )
        {
          v197 = 2;
        }
        if ( (__int64)(v191[v197 + 5] - v194.QuadPart) > 0 )
        {
          v194.QuadPart = v191[v197 + 5];
        }
        v191[v195 + 5] = v194.QuadPart;
        if ( (__int64)(v191[v197 + 11] - v196) <= 0 )
        {
          v191[v195 + 11] = v196;
        }
        else
        {
          v191[v195 + 11] = v191[v197 + 11];
          v196 = v191[v197 + 11];
        }
        v191[v195 + 8] = v193.QuadPart;
        v191[v195 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v198 = *((_WORD *)v191 + 16) + 1;
        v191[2] = v196;
        v191[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_WORD *)v191 + 16) = v198 % 3u;
      }
      v190 = v191[2];
    }
    else
    {
      LODWORD(v190) = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 6u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v227) = v188;
      WPP_SF_qD(
        WPP_GLOBAL_Control->Logger,
        0x1Bu,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        SpinLock,
        v227);
    }
    if ( (int)v190 - *(_DWORD *)(v189 + 24) - *(_DWORD *)(v189 + 20) >= 0 )
    {
      if ( v189 == *(_QWORD *)(SpinLock[117] + 56) )
      {
        TcpBwUpdateCwndEstimate((__int64)SpinLock);
        v199 = 1;
      }
      else
      {
        v199 = 0;
      }
      v200 = 0;
      v201 = *(_DWORD *)(v189 + 24) + *(_DWORD *)(v189 + 20);
      while ( (int)v190 - v201 >= 0 )
      {
        if ( v200 >= 0x10u )
        {
          goto LABEL_375;
        }
        v202 = *(_BYTE *)(v189 + 16);
        v203 = v202 + 1;
        v204 = *(_QWORD *)(v189 + 32);
        if ( v202 == 15 )
        {
          v203 = 0;
        }
        *(_BYTE *)(v189 + 16) = v203;
        *(_DWORD *)(v204 + 4LL * v203) = 0;
        *(_DWORD *)(v189 + 20) = v201;
        v201 += *(_DWORD *)(v189 + 24);
        ++v200;
      }
      if ( v200 < 0x10u )
      {
        goto LABEL_378;
      }
LABEL_375:
      v205 = 1000;
      *(_DWORD *)(v189 + 20) = v190;
      if ( *((_DWORD *)SpinLock + 180) >> 3 > 0x3E8u )
      {
        v205 = *((_DWORD *)SpinLock + 180) >> 3;
      }
      *(_DWORD *)(v189 + 24) = v205 / 0xF;
LABEL_378:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v228) = 16;
        LODWORD(v227) = v200;
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x14u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v227,
          v228);
      }
      TcpBwUpdateEre((__int64)SpinLock, (unsigned int *)v189, v200 >= 0x10u);
      v206 = *((_WORD *)SpinLock + 392);
      if ( v199 )
      {
        if ( (v206 & 0x80u) == 0 )
        {
          goto LABEL_384;
        }
      }
      else if ( (v206 & 0x40) == 0 )
      {
        goto LABEL_384;
      }
      v212 = *(_DWORD *)(v189 + 24);
      v213 = 1000LL;
      v214 = *((_DWORD *)SpinLock + 180) >> 3;
      if ( v214 > 0x3E8 )
      {
        v213 = v214;
      }
      v216 = v213;
      v215 = (v213 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v217 = v213 / 0xF;
      v218 = v212 - v213 / 0xF;
      v219 = v213 / 0xF - v212;
      if ( (unsigned int)(v216 / 0xF) <= v212 )
      {
        v219 = v218;
      }
      if ( v212 >> 2 <= v219 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          LODWORD(v228) = v215 >> 3;
          LODWORD(v227) = *(_DWORD *)(v189 + 24);
          WPP_SF_qDD(
            WPP_GLOBAL_Control->Logger,
            0x15u,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            SpinLock,
            v227,
            v228);
        }
        *(_DWORD *)(v189 + 24) = v217;
        if ( v200 < 0x10u )
        {
          v220 = *(_OWORD **)(v189 + 32);
          *v220 = 0LL;
          v220[1] = 0LL;
          v220[2] = 0LL;
          v220[3] = 0LL;
          *(_DWORD *)(v189 + 20) = v190;
        }
      }
    }
LABEL_384:
    if ( *((char *)SpinLock + 784) < 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v189 + 32) + 4LL * *(unsigned __int8 *)(v189 + 16)) += v188;
    }
  }
  v207 = *((_WORD *)SpinLock + 62);
  if ( (v207 & 0x100) == 0
    && TcpRcvBufTuningAllowed
    && (*((_BYTE *)SpinLock + 806) & 0x40) == 0
    && (*((char *)SpinLock + 800) >= 0 || (*((_BYTE *)SpinLock + 804) & 0x10) != 0)
    && *((_DWORD *)SpinLock + 182) >= 0x3E8u )
  {
    v208 = *((_DWORD *)SpinLock + 192);
    if ( (0xFFFF << *((_BYTE *)SpinLock + 813)) - v208 >= *((_DWORD *)SpinLock + 42) )
    {
      *((_DWORD *)SpinLock + 202) = v208;
      *((_WORD *)SpinLock + 62) = v207 | 0x100;
      if ( dword_1C021B774 )
      {
        if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 8) != 0 )
        {
          v209 = SpinLock[2];
          if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
          {
            v210 = 23;
            v211 = 1;
          }
          else
          {
            v210 = *(_WORD *)(v209 + 24);
            v211 = 0;
          }
          v221 = v210;
          v222 = InetFormatSockAddrAtDispatchLevel(
                   *(_WORD *)(v209 + 24),
                   (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
                   1,
                   *(const IN_ADDR **)(SpinLock[3] + 16),
                   *(SCOPE_ID *)(SpinLock[3] + 8),
                   *((_WORD *)SpinLock + 57));
          *(_QWORD *)&v257.Data1 = SpinLock;
          *(_QWORD *)v257.Data4 = 0LL;
          v223 = SOCKADDR_SIZE(v210);
          InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v211, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
          v224 = SOCKADDR_SIZE(v221);
          McTemplateK0qbr0qbr2q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_AUTOTUNING_BEGIN,
            &v257,
            v224,
            v225,
            v223,
            (__int64)v222,
            0);
        }
      }
    }
  }
LABEL_413:
  *a2 = 0LL;
}
