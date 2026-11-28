/*
 * XREFs of TcpTcbFastDatagram @ 0x1C000A080
 * Callers:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0002314 (TcpComputeBacklogTcbSend.c)
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0004514 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     CcmClientCumulativeAck @ 0x1C000C770 (CcmClientCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateEre @ 0x1C0013208 (TcpBwUpdateEre.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     TcpCovetNetBufferList @ 0x1C002B7E0 (TcpCovetNetBufferList.c)
 *     RLedbatDataReceive @ 0x1C002D840 (RLedbatDataReceive.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0081494 (TcpBwUpdateCwndEstimate.c)
 *     TcpDeferExecution @ 0x1C00BF834 (TcpDeferExecution.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00C0500 (TcpAdvanceTcbRcvWnd.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpDelayOrScheduleAck @ 0x1C00DD296 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C00DD35E (TcpExpectedReceiveNext.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0144694 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C014657C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x1C0147550 (WPP_SF_qDD.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0147960 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C014CF9C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C0151D9C (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C0153DEC (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 *     Bbr2GenerateRateSample @ 0x1C01548DC (Bbr2GenerateRateSample.c)
 *     Bbr2OnAck @ 0x1C0154D10 (Bbr2OnAck.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CC574 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

void __fastcall TcpTcbFastDatagram(
        int *SpinLock,
        __int64 *a2,
        volatile signed __int32 ***a3,
        unsigned int *a4,
        __int64 a5,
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
  int v27; // eax
  int v28; // edx
  bool v29; // zf
  unsigned int *v30; // rcx
  unsigned int v31; // ebx
  __int64 v32; // rdx
  char v33; // al
  unsigned int *QuadPart; // rdx
  int v35; // eax
  unsigned int v36; // edi
  PKSPIN_LOCK v37; // rdx
  char *v38; // r8
  unsigned __int64 v39; // rax
  unsigned int *v40; // rax
  unsigned int v41; // r12d
  char v42; // di
  unsigned int v43; // eax
  unsigned int v44; // r8d
  unsigned int v45; // ecx
  unsigned int v46; // r9d
  unsigned __int8 v47; // dl
  unsigned int v48; // r14d
  PKSPIN_LOCK v49; // r10
  unsigned int v50; // ecx
  unsigned int v51; // r9d
  int v52; // eax
  _DWORD *v53; // r11
  _DWORD *v54; // r10
  int v55; // r13d
  __int64 v56; // rbx
  unsigned int v57; // r14d
  int v58; // r15d
  unsigned __int64 v59; // rdi
  int v60; // eax
  int v61; // eax
  int v62; // ecx
  PKSPIN_LOCK *v63; // rdi
  __int16 v64; // ax
  unsigned __int16 v65; // dx
  KSPIN_LOCK v66; // r9
  KSPIN_LOCK v67; // r8
  unsigned __int64 v68; // rcx
  PKSPIN_LOCK v69; // rdx
  char *v70; // r8
  unsigned __int64 v71; // rax
  __int64 v72; // rdi
  unsigned int v73; // ebx
  __int64 v74; // rdx
  char *v75; // r8
  unsigned __int64 v76; // rax
  int v77; // r9d
  int v78; // r8d
  unsigned int v79; // ecx
  PKSPIN_LOCK v80; // rdx
  bool v81; // cc
  unsigned int v82; // eax
  unsigned int *v83; // rdx
  int v84; // eax
  unsigned int v85; // ebx
  PKSPIN_LOCK v86; // rdx
  char *v87; // r8
  unsigned __int64 MicrosecondCount; // rax
  __int64 v89; // rcx
  unsigned int v90; // r8d
  KSPIN_LOCK v91; // r9
  KSPIN_LOCK v92; // r8
  unsigned __int64 v93; // rcx
  unsigned int *v94; // rdx
  int v95; // eax
  unsigned int v96; // ebx
  PKSPIN_LOCK v97; // rdx
  char *v98; // r8
  unsigned __int64 v99; // rax
  __int64 *v100; // r8
  __int64 v101; // rcx
  unsigned int *v102; // r14
  __int64 v103; // rdi
  unsigned int v104; // r13d
  KSPIN_LOCK v105; // r15
  int v106; // r12d
  int v107; // r14d
  __int64 *v108; // r9
  __int64 *v109; // r8
  _QWORD *v110; // rax
  __int64 v111; // rcx
  __int64 v112; // rcx
  __int16 v113; // ax
  int v114; // ebx
  unsigned int v115; // r12d
  unsigned int v116; // r14d
  char v117; // al
  char v118; // al
  int v119; // edi
  KSPIN_LOCK v120; // r15
  int v121; // eax
  int v122; // eax
  int v123; // ecx
  __int16 v124; // r14
  char *v125; // rbx
  PKSPIN_LOCK v126; // rdi
  __int16 v127; // r14
  PKSPIN_LOCK v128; // rdi
  __int64 v129; // r15
  int v130; // ecx
  unsigned __int64 v131; // rbx
  KSPIN_LOCK *v132; // r14
  int v133; // ecx
  char v134; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v136; // rbx
  KSPIN_LOCK *v137; // rdi
  KSPIN_LOCK v138; // rbx
  LARGE_INTEGER v139; // rax
  LARGE_INTEGER v140; // r10
  LARGE_INTEGER v141; // r8
  __int64 v142; // r11
  unsigned __int64 v143; // r9
  unsigned __int16 v144; // ax
  unsigned __int16 v145; // ax
  unsigned __int64 v146; // rbx
  __int16 v147; // ax
  __int16 v148; // ax
  int v149; // ecx
  KSPIN_LOCK v150; // r15
  int v151; // ecx
  __int64 v152; // rdi
  __int64 v153; // rax
  LARGE_INTEGER v154; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v156; // r8d
  int v157; // r8d
  int v158; // ecx
  PDEVICE_OBJECT v159; // rcx
  __int64 v160; // rdx
  unsigned __int64 v161; // r9
  __int64 v162; // r9
  __int16 v163; // ax
  unsigned __int16 v164; // dx
  int v165; // eax
  PKSPIN_LOCK v166; // rdx
  char *v167; // r8
  unsigned __int64 v168; // rax
  int v169; // ecx
  __int64 *v170; // rbx
  int v171; // ecx
  int v172; // r13d
  __int64 v173; // rdi
  unsigned int v174; // r14d
  int v175; // r15d
  unsigned __int64 v176; // rbx
  int v177; // eax
  int v178; // eax
  int v179; // edx
  PKSPIN_LOCK *v180; // rbx
  __int16 v181; // ax
  unsigned __int16 v182; // dx
  KSPIN_LOCK v183; // r9
  KSPIN_LOCK v184; // r8
  unsigned __int64 v185; // rcx
  PKSPIN_LOCK v186; // rdx
  char *v187; // r8
  unsigned __int64 v188; // rax
  unsigned int v189; // ecx
  int v190; // r12d
  __int64 v191; // rdi
  KSPIN_LOCK v192; // rbx
  KSPIN_LOCK *v193; // r14
  KSPIN_LOCK v194; // rbx
  LARGE_INTEGER v195; // rax
  LARGE_INTEGER v196; // r10
  LARGE_INTEGER v197; // r8
  __int64 v198; // r11
  unsigned __int64 v199; // r9
  unsigned __int16 v200; // ax
  unsigned __int16 v201; // cx
  char v202; // r15
  unsigned __int8 v203; // r14
  __int64 v204; // r8
  __int64 v205; // r9
  char v206; // dl
  unsigned __int8 v207; // cl
  __int64 v208; // rax
  unsigned int v209; // eax
  __int16 v210; // ax
  __int16 v211; // dx
  int v212; // eax
  KSPIN_LOCK v213; // r11
  ADDRESS_FAMILY v214; // bx
  unsigned __int8 v215; // r14
  unsigned int v216; // r9d
  unsigned __int64 v217; // rcx
  unsigned int v218; // edx
  unsigned __int64 v219; // rdx
  unsigned __int64 v220; // kr00_8
  unsigned __int64 v221; // r15
  unsigned int v222; // eax
  unsigned int v223; // ecx
  _OWORD *v224; // rax
  KSPIN_LOCK v225; // rdx
  ADDRESS_FAMILY v226; // r15
  int v227; // eax
  __int64 v228; // r9
  __int64 v229; // rdi
  int v230; // ebx
  UCHAR v231; // al
  __int64 v232; // rdx
  int v233; // [rsp+20h] [rbp-E0h]
  char v234; // [rsp+28h] [rbp-D8h]
  unsigned int v235; // [rsp+60h] [rbp-A0h]
  unsigned int v236; // [rsp+60h] [rbp-A0h]
  char v237; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER v239; // [rsp+70h] [rbp-90h] BYREF
  char v240; // [rsp+78h] [rbp-88h] BYREF
  char v241[3]; // [rsp+79h] [rbp-87h] BYREF
  unsigned int v242; // [rsp+7Ch] [rbp-84h]
  int v243; // [rsp+80h] [rbp-80h]
  int v244; // [rsp+84h] [rbp-7Ch]
  __int64 *v245; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v246; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v247; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v248; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v253; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v254; // [rsp+108h] [rbp+8h] BYREF
  __int128 v255; // [rsp+118h] [rbp+18h] BYREF
  __int128 v256; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v257[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v258[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v259[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v260[2]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v261[2]; // [rsp+178h] [rbp+78h] BYREF

  v239.QuadPart = (LONGLONG)a4;
  v8 = a2;
  v248 = 0LL;
  v247 = 0LL;
  if ( SpinLock[30] || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v10 = (_QWORD *)*((_QWORD *)SpinLock + 83);
  if ( v10 )
    v11 = v10[4] + v10[9] + v10[10] - v10[11];
  else
    LODWORD(v11) = 0;
  if ( *((_DWORD *)v8 + 8) != SpinLock[160]
                            + (_DWORD)v11
                            + SpinLock[134]
                            + SpinLock[148]
                            + SpinLock[158]
                            - SpinLock[162] )
    return;
  if ( !*((_DWORD *)v8 + 10) )
    return;
  if ( *((_DWORD *)v8 + 11) > (unsigned int)SpinLock[138] )
    return;
  v12 = SpinLock[204];
  if ( (v12 & 0x8000) != 0 || SpinLock[27] < 4 )
    return;
  SpinLock[204] = v12 & 0xDFFFFFFF;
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
          break;
        v18 = (unsigned __int8)v14[1];
        if ( (__int64)(v15 - (_QWORD)v14) < v18 || (unsigned __int8)v18 < 2u || (((_BYTE)v18 - 2) & 7) != 0 )
          break;
        v8[2] = (__int64)v14;
        v14 += (unsigned __int8)v14[1];
      }
      else
      {
        v16 = v15 - (_QWORD)v14;
        if ( *v14 == 8 )
        {
          if ( v16 < 0xA || v14[1] != 10 )
            break;
          v8[1] = (__int64)v14;
          v14 += 10;
        }
        else
        {
          if ( v16 < 2 )
            break;
          v17 = (unsigned __int8)v14[1];
          if ( (__int64)v16 < v17 || (unsigned __int8)v17 < 2u )
            break;
          v14 += v17;
        }
      }
      if ( (unsigned __int64)v14 >= v15 )
        break;
    }
  }
  *((_BYTE *)v8 + 49) = 1;
  if ( v8[2] && (*((_BYTE *)SpinLock + 801) & 1) != 0 )
    return;
  if ( (*((_BYTE *)SpinLock + 801) & 4) != 0 )
  {
    v19 = v8[1];
    if ( v19 )
    {
      v20 = _byteswap_ulong(*(_DWORD *)(v19 + 2));
      if ( (int)(v20 - *((_DWORD *)v8 + 14) - SpinLock[184]) < 0 )
        return;
      if ( *((_DWORD *)v8 + 8) - SpinLock[188] <= 0 )
      {
        SpinLock[184] = v20;
        SpinLock[185] = a4[1];
      }
    }
  }
  v21 = *((_DWORD *)v8 + 9);
  v22 = SpinLock[32];
  if ( v21 - v22 <= 0 || v21 - SpinLock[34] > 0 )
  {
    if ( v21 != v22 || !*((_DWORD *)v8 + 11) )
      return;
    v77 = *((_DWORD *)v8 + 8);
    v78 = SpinLock[36];
    v79 = *((_DWORD *)v8 + 10);
    if ( v77 - v78 <= 0 )
    {
      if ( v77 == v78 )
      {
        v80 = (PKSPIN_LOCK)(SpinLock + 38);
        v81 = v79 <= SpinLock[38];
        if ( v79 == SpinLock[38] )
        {
          if ( !v79 )
            goto LABEL_148;
        }
        else
        {
          SpinLock[36] = v78 - 1;
          if ( !v81 )
            goto LABEL_148;
        }
      }
LABEL_153:
      if ( *((_QWORD *)SpinLock + 57) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
      {
        v84 = SpinLock[29] | 0x4000;
        SpinLock[29] = v84;
        v85 = *a4;
        if ( (v84 & 0x800000) == 0 )
        {
          _InterlockedIncrement(SpinLock + 26);
          SpinLock[29] |= 0x800000u;
          v86 = (PKSPIN_LOCK)(SpinLock + 178);
          v87 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v85;
          *((_QWORD *)SpinLock + 89) = 0LL;
          if ( *((_QWORD *)v87 + 1) )
            **((_QWORD **)v87 + 2) = v86;
          else
            *((_QWORD *)v87 + 1) = v86;
          *((_QWORD *)v87 + 2) = v86;
          if ( !*(_DWORD *)v87 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(v85, 0LL);
            TcpDeferExecution(MicrosecondCount / 0x3E8, v85);
          }
        }
      }
      goto LABEL_161;
    }
    v80 = (PKSPIN_LOCK)(SpinLock + 38);
LABEL_148:
    v82 = SpinLock[39];
    *(_DWORD *)v80 = v79;
    if ( v79 > v82 )
      v82 = v79;
    SpinLock[36] = v77;
    v29 = (SpinLock[196] & 0x10) == 0;
    SpinLock[39] = v82;
    if ( !v29 )
    {
      v83 = *(unsigned int **)(*((_QWORD *)SpinLock + 117) + 32LL);
      if ( *v83 > v79 )
        *v83 = v79;
    }
    goto LABEL_153;
  }
  TcpDequeueTcbSend((_DWORD)SpinLock, v21, v8[1], (unsigned int)&v248, (__int64)&v247, *a4, a4[1], a5);
  v23 = v247;
  v24 = v248;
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
  if ( v26 <= SpinLock[39] )
    v27 = SpinLock[39];
  SpinLock[38] = v26;
  v29 = (SpinLock[196] & 0x10) == 0;
  SpinLock[39] = v27;
  SpinLock[36] = v28;
  if ( !v29 )
  {
    v30 = *(unsigned int **)(*((_QWORD *)SpinLock + 117) + 32LL);
    if ( *v30 > v26 )
      *v30 = v26;
  }
  v31 = *((_DWORD *)v8 + 9) - v22;
  CcmClientCumulativeAck(SpinLock, v31);
  if ( (SpinLock[200] & 7) == 6 )
  {
    Bbr2GenerateRateSample(SpinLock, v32, a5);
    Bbr2OnAck(SpinLock, a5, *(unsigned int *)(a5 + 36));
  }
  *((_WORD *)SpinLock + 62) &= ~0x80u;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v253 = 0LL;
    if ( byte_1C0222702 < 0 )
    {
      v33 = SpinLock[32] - v31;
      v234 = SpinLock[38];
      v233 = SpinLock[50];
      v253 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
        (unsigned int)&v253,
        (_DWORD)SpinLock,
        v233,
        v234,
        v31,
        v33);
    }
  }
  if ( *((_QWORD *)SpinLock + 57) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    QuadPart = (unsigned int *)v239.QuadPart;
    v35 = SpinLock[29] | 0x4000;
    SpinLock[29] = v35;
    v36 = *QuadPart;
    if ( (v35 & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      SpinLock[29] |= 0x800000u;
      v37 = (PKSPIN_LOCK)(SpinLock + 178);
      *((_QWORD *)SpinLock + 89) = 0LL;
      v38 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v36;
      if ( *((_QWORD *)v38 + 1) )
        **((_QWORD **)v38 + 2) = v37;
      else
        *((_QWORD *)v38 + 1) = v37;
      *((_QWORD *)v38 + 2) = v37;
      if ( !*(_DWORD *)v38 )
      {
        v39 = TcpQueryMicrosecondCount(v36, 0LL);
        TcpDeferExecution(v39 / 0x3E8, v36);
      }
    }
  }
  v40 = (unsigned int *)v239.QuadPart;
  if ( (SpinLock[204] & 0x800) != 0 )
  {
    v41 = *(_DWORD *)v239.QuadPart;
    v42 = 0;
    if ( !SystemHasMemoryAvailable )
    {
LABEL_90:
      v8 = a2;
      goto LABEL_91;
    }
    v43 = *((unsigned __int8 *)SpinLock + 798);
    if ( (_BYTE)v43 )
    {
      v44 = SpinLock[40];
      v45 = SpinLock[38] & (-1024 * v43);
      if ( *((_QWORD *)SpinLock + 57) < (unsigned __int64)v44 >> 1
        || (v46 = SpinLock[50], v46 < v44 + (v43 >> 2)) && (v46 >= SpinLock[51] || v46 < v44 - (v43 >> 2))
        || v44 >= v45 )
      {
LABEL_89:
        v40 = (unsigned int *)v239.QuadPart;
        goto LABEL_90;
      }
      SpinLock[40] = v45;
    }
    else
    {
      v47 = *((_BYTE *)SpinLock + 164);
      if ( v47 >= 0xFu )
        goto LABEL_89;
      v48 = SpinLock[38];
      v49 = (PKSPIN_LOCK)(SpinLock + 50);
      do
      {
        v50 = TcpBackLogRange[v47];
        if ( v48 < v50 )
          break;
        if ( *((_QWORD *)SpinLock + 57) < (unsigned __int64)v50 >> 1 )
          break;
        v51 = *(_DWORD *)v49;
        if ( *(_DWORD *)v49 < (v50 >> 2) + v50 && (v51 >= SpinLock[51] || v51 < v50 - (v50 >> 2)) )
          break;
        ++v47;
        v42 = 1;
        *((_BYTE *)SpinLock + 164) = v47;
      }
      while ( v47 < 0xFu );
      if ( !v42 )
        goto LABEL_89;
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222702 & 0x10) != 0 )
    {
      v257[1] = 0LL;
      v257[0] = SpinLock;
      v52 = TcpComputeBacklogTcbSend((__int64)SpinLock);
      McTemplateK0qqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_CHANGE_ISB,
        (unsigned int)v257,
        v52,
        *v54,
        SpinLock[38],
        SpinLock[114],
        *v53);
    }
    SpinLock[29] |= 0x10000u;
    TcpTcbDelay(SpinLock, v41);
    goto LABEL_89;
  }
LABEL_91:
  if ( !*((_DWORD *)v8 + 11) )
  {
    v55 = *((_DWORD *)v8 + 8);
    v56 = *v40;
    v57 = v40[1];
    if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
    {
      v58 = SpinLock[193];
      *((_BYTE *)SpinLock + 762) = 0;
      v59 = *((_QWORD *)SpinLock + 7);
      v60 = SpinLock[29];
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v60 & 8) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(1LL);
      v61 = v58 + v57;
      if ( v58 + v57 != SpinLock[301] )
      {
        if ( !v61 )
          v61 = 1;
        SpinLock[301] = v61;
        v62 = SpinLock[296];
        if ( !v62 || v61 - v62 < 0 )
        {
          v63 = TcpGetAndWriteLockPartitionAtDpcLevel(v59, &LockHandle);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v63[8]) )
            RtlResumeTimerWheel(v63[8], v57);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v63[8], SpinLock + 292) )
            TcpPartitionUpdateNextExpirationTick((__int64)v63, SpinLock[296]);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v8 = a2;
      }
      if ( (byte_1C0222702 & 8) != 0 )
      {
        v64 = TimerTable[51 * v56 + 4];
        v65 = v64 - 1;
        if ( !v64 )
          v65 = 2;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
        {
          v258[1] = 0LL;
          v258[0] = SpinLock;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v56 + v65,
            (unsigned int)v258,
            (_DWORD)SpinLock,
            4,
            v58,
            v56,
            TimerTable[51 * v56 + 3],
            TimerTable[51 * v56 + 2],
            TimerTable[51 * v56 + 5 + v65],
            TimerTable[51 * v56 + 8 + v65]);
        }
      }
      if ( (SpinLock[204] & 0x20) == 0 )
      {
        v66 = *((_QWORD *)SpinLock + 3);
        v67 = *((_QWORD *)SpinLock + 116);
        if ( !v66
          || !v67
          || (v68 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v66 + 32) != (_DWORD)v68)
          || *(_DWORD *)(v67 + 24) != (_DWORD)v68 )
        {
          SpinLock[29] |= 0x20000u;
          if ( (SpinLock[29] & 0x800000) == 0 )
          {
            _InterlockedIncrement(SpinLock + 26);
            SpinLock[29] |= 0x800000u;
            v69 = (PKSPIN_LOCK)(SpinLock + 178);
            *((_QWORD *)SpinLock + 89) = 0LL;
            v70 = (char *)qword_1C0223158 + 64 * v56;
            if ( *((_QWORD *)v70 + 1) )
              **((_QWORD **)v70 + 2) = v69;
            else
              *((_QWORD *)v70 + 1) = v69;
            *((_QWORD *)v70 + 2) = v69;
            if ( !*(_DWORD *)v70 )
            {
              v71 = TcpQueryMicrosecondCount((unsigned int)v56, 0LL);
              TcpDeferExecution(v71 / 0x3E8, (unsigned int)v56);
            }
          }
        }
      }
    }
    else if ( (SpinLock[204] & 0x100) != 0 )
    {
      TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
    }
    SpinLock[204] &= ~0x100u;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
    {
      v254 = 0LL;
      if ( (byte_1C0222703 & 1) != 0 )
      {
        v254 = (unsigned __int64)SpinLock;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
          (unsigned int)&v254,
          (_DWORD)SpinLock,
          0,
          v55,
          1);
      }
    }
    v72 = *v8;
    v73 = *(_DWORD *)v239.QuadPart;
    v74 = *(_QWORD *)(*v8 + 8);
    v75 = (char *)qword_1C0223158 + 64 * (unsigned __int64)*(unsigned int *)v239.QuadPart;
    if ( *((_QWORD *)v75 + 5) )
      **((_QWORD **)v75 + 6) = v74;
    else
      *((_QWORD *)v75 + 5) = v74;
    *((_QWORD *)v75 + 6) = v74;
    if ( !*(_DWORD *)v75 )
    {
      v76 = TcpQueryMicrosecondCount(v73, 0LL);
      TcpDeferExecution(v76 / 0x3E8, v73);
    }
    *(_QWORD *)(v72 + 8) = 0LL;
    *v8 = 0LL;
    return;
  }
LABEL_161:
  if ( (*((_BYTE *)SpinLock + 806) & 0x40) != 0 )
  {
    v89 = v8[1];
    if ( v89 )
    {
      v90 = *(_DWORD *)(v89 + 6);
      if ( v90 )
        RLedbatDataReceive(
          *((_QWORD *)SpinLock + 48),
          *((_DWORD *)v8 + 8),
          _byteswap_ulong(v90),
          _byteswap_ulong(*(_DWORD *)(v89 + 2)),
          *((_DWORD *)v8 + 11),
          *((unsigned __int16 *)SpinLock + 83));
    }
    else
    {
      SpinLock[204] |= 0x4000000u;
    }
  }
  if ( *((_DWORD *)v8 + 11) + *((_DWORD *)v8 + 8) - SpinLock[137] > 0 && (SpinLock[204] & 0x20) == 0 )
  {
    v91 = *((_QWORD *)SpinLock + 3);
    v92 = *((_QWORD *)SpinLock + 116);
    SpinLock[137] = SpinLock[134] + SpinLock[138];
    if ( !v91
      || !v92
      || (v93 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v91 + 32) != (_DWORD)v93)
      || *(_DWORD *)(v92 + 24) != (_DWORD)v93 )
    {
      v94 = (unsigned int *)v239.QuadPart;
      v95 = SpinLock[29] | 0x20000;
      SpinLock[29] = v95;
      v96 = *v94;
      if ( (v95 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        SpinLock[29] |= 0x800000u;
        v97 = (PKSPIN_LOCK)(SpinLock + 178);
        v98 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v96;
        *((_QWORD *)SpinLock + 89) = 0LL;
        if ( *((_QWORD *)v98 + 1) )
          **((_QWORD **)v98 + 2) = v97;
        else
          *((_QWORD *)v98 + 1) = v97;
        *((_QWORD *)v98 + 2) = v97;
        if ( !*(_DWORD *)v98 )
        {
          v99 = TcpQueryMicrosecondCount(v96, 0LL);
          TcpDeferExecution(v99 / 0x3E8, v96);
        }
      }
    }
    if ( (SpinLock[204] & 0x1C00000u) < 0x1C00000 )
      SpinLock[204] ^= (SpinLock[204] ^ (SpinLock[204] + 0x400000)) & 0x1C00000;
  }
  v100 = *(__int64 **)(*v8 + 8);
  *(_QWORD *)(*v8 + 8) = 0LL;
  if ( (*((_WORD *)SpinLock + 407) & 0x800) != 0 )
  {
    if ( *(_DWORD *)(a6 + 20) )
    {
      **(_QWORD **)(a6 + 8) = v100;
      *(_QWORD *)(a6 + 8) = v100;
    }
    else
    {
      *(_QWORD *)a6 = v100;
      *(_QWORD *)(a6 + 8) = v100;
      *(_DWORD *)(a6 + 24) = *((_DWORD *)v8 + 8);
    }
    *(_DWORD *)(a6 + 16) += *((_DWORD *)v8 + 11);
    *(_DWORD *)(a6 + 20) += *((unsigned __int16 *)v8 + 26);
    v101 = *((unsigned int *)v8 + 11);
    if ( (SpinLock[204] & 0x400) != 0 )
      *((_QWORD *)SpinLock + 80) += v101;
    else
      *((_QWORD *)SpinLock + 74) += v101;
    goto LABEL_413;
  }
  v102 = (unsigned int *)v239.QuadPart;
  v103 = *((unsigned int *)v8 + 11);
  v104 = *(_DWORD *)(v239.QuadPart + 4);
  v235 = *(_DWORD *)v239.QuadPart;
  if ( (SpinLock[204] & 0x400) != 0 )
  {
    *((_QWORD *)SpinLock + 80) += v103;
    v245 = v100;
    v246 = v100;
    v240 = 0;
    v241[0] = 0;
    if ( (int)TcpCovetNetBufferList((_DWORD)SpinLock, (unsigned int)&v246, (unsigned int)&v245, 0, 0LL) >= 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v105 = *((_QWORD *)SpinLock + 114);
      v106 = 0;
      if ( (*(_DWORD *)(v105 + 48) & 0x200) == 0 )
        v106 = InitializeEndpointContextFromParentContext(*((PKSPIN_LOCK *)SpinLock + 114));
      if ( v106 >= 0 )
        v107 = WfpStreamInspectReceive(v105, 0LL, v246, v245, v103, &v240, v241);
      else
        v107 = 0;
      if ( dword_1C021B774 )
      {
        v255 = 0LL;
        if ( (byte_1C022270C & 4) != 0 )
        {
          v255 = (unsigned __int64)SpinLock;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v255,
            (_DWORD)SpinLock,
            v105,
            3,
            v107,
            v106);
        }
      }
      if ( v240 )
        SpinLock[204] &= ~0x400u;
      if ( v107 == 1 )
      {
        v108 = v245;
        v109 = v246;
        *((_QWORD *)SpinLock + 80) -= v103;
        TcpDeliverReceive(SpinLock, (KSPIN_LOCK *)SpinLock + 70, v109, v108, v103, v235, v104, 1);
        if ( !SpinLock[26] )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
          TcpCleanupTcb(SpinLock);
      }
      else if ( v107 )
      {
        if ( !v241[0] )
        {
          v113 = *((_WORD *)SpinLock + 328);
          v8 = a2;
          v102 = (unsigned int *)v239.QuadPart;
          if ( v113 != -1 )
            *((_WORD *)SpinLock + 328) = v113 + 1;
          goto LABEL_206;
        }
        if ( v103 )
        {
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v103);
          SpinLock[29] |= 0x800u;
          *((_QWORD *)SpinLock + 81) += v103;
          if ( !TcpExpectedReceiveNext(SpinLock) )
            TcpDelayOrScheduleAck(v112, v235, v104, 1LL);
        }
      }
      else
      {
        *((_QWORD *)SpinLock + 80) -= v103;
        SpinLock[29] |= 0x400u;
        TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
        TcpDereferenceTcb(SpinLock);
      }
      v102 = (unsigned int *)v239.QuadPart;
      v8 = a2;
    }
    else
    {
      *((_QWORD *)SpinLock + 80) -= v103;
    }
  }
  else
  {
    TcpDeliverReceive(SpinLock, (KSPIN_LOCK *)SpinLock + 70, v100, v100, v103, *(_DWORD *)v239.QuadPart, v104, 1);
  }
LABEL_206:
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_413;
  v110 = (_QWORD *)*((_QWORD *)SpinLock + 83);
  if ( v110 )
    v111 = v110[4] + v110[9] + v110[10];
  else
    v111 = 0LL;
  if ( *((_QWORD *)SpinLock + 79) + *((_QWORD *)SpinLock + 74) + v111 + *((_QWORD *)SpinLock + 80) )
    goto LABEL_307;
  v114 = *((unsigned __int16 *)v8 + 26);
  v115 = v102[1];
  v116 = *v102;
  v242 = v116;
  v236 = v115;
  if ( !v114 )
    goto LABEL_307;
  while ( 1 )
  {
    v117 = *((_BYTE *)SpinLock + 172);
    --v114;
    v29 = v117 == -1;
    v118 = v117 + 1;
    v243 = v114;
    *((_BYTE *)SpinLock + 172) = v118;
    if ( v29 )
    {
      *((_BYTE *)SpinLock + 172) = -1;
      goto LABEL_295;
    }
    if ( v118 == *((_BYTE *)SpinLock + 795) )
      break;
    if ( v118 == 1 )
    {
      v119 = *((unsigned __int16 *)SpinLock + 396);
      v120 = *((_QWORD *)SpinLock + 7);
      v121 = SpinLock[29];
      v244 = v119;
      memset(&v250, 0, sizeof(v250));
      if ( (v121 & 8) == 0 )
        ((void (*)(void))MicrosoftTelemetryAssertTriggeredNoArgsKM)();
      v122 = v119 + v115;
      if ( v119 + v115 != SpinLock[299] )
      {
        if ( !v122 )
          v122 = 1;
        SpinLock[299] = v122;
        v123 = SpinLock[296];
        if ( !v123 || v122 - v123 < 0 )
        {
          v124 = PartitionCount;
          v125 = (char *)PartitionTable + 192 * (v120 % (unsigned __int16)PartitionCount);
          v126 = *(PKSPIN_LOCK *)v125;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v125, &v250);
          while ( *((_DWORD *)v126 + 2) )
            ;
          if ( v124 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
              v127 = PartitionCount;
              v125 = (char *)PartitionTable + 192 * (v120 % (unsigned __int16)PartitionCount);
              v128 = *(PKSPIN_LOCK *)v125;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v125, &v250);
              while ( *((_DWORD *)v128 + 2) )
                ;
            }
            while ( v127 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v125 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v125 + 8), v236);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v125 + 8), SpinLock + 292) )
          {
            v129 = SpinLock[296];
            if ( (_DWORD)v129 )
            {
              v130 = *((_DWORD *)v125 + 40);
              if ( !v130 || (int)v129 - v130 < 0 )
              {
                *((_DWORD *)v125 + 40) = v129;
                v131 = 0xAAAAAAAAAAAAAAABuLL * ((v125 - (_BYTE *)PartitionTable) >> 6);
                v132 = &TimerTable[51 * ((unsigned int)v131 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v132);
                if ( (v132[1] & 8) == 0 )
                  goto LABEL_285;
                v133 = *((_DWORD *)v132 + 86);
                v134 = 0;
                if ( !v133 || (int)v129 - v133 < 0 )
                {
                  *((_DWORD *)v132 + 86) = v129;
                  v134 = 1;
                }
                LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                if ( (TcpStartedModules & 0x100) != 0 )
                {
                  v137 = &TimerTable[51 * LockArray_high];
                  v138 = MEMORY[0xFFFFF78000000008];
                  if ( MEMORY[0xFFFFF78000000008] != v137[3] )
                  {
                    PerformanceFrequency.QuadPart = 0LL;
                    v139 = KeQueryPerformanceCounter(&PerformanceFrequency);
                    v140 = PerformanceFrequency;
                    v141 = v139;
                    v142 = *((unsigned __int16 *)v137 + 16);
                    v143 = ((1000000 * HIDWORD(v139.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                         + (1000000LL * v139.LowPart
                          + ((1000000 * HIDWORD(v139.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
                         / PerformanceFrequency.QuadPart;
                    v144 = v142 - 1;
                    if ( !(_WORD)v142 )
                      v144 = 2;
                    if ( (__int64)(v137[v144 + 5] - v141.QuadPart) > 0 )
                      v141.QuadPart = v137[v144 + 5];
                    v137[v142 + 5] = v141.QuadPart;
                    if ( (__int64)(v137[v144 + 11] - v143) <= 0 )
                    {
                      v137[v142 + 11] = v143;
                    }
                    else
                    {
                      v137[v142 + 11] = v137[v144 + 11];
                      v143 = v137[v144 + 11];
                    }
                    v137[v142 + 8] = v140.QuadPart;
                    v137[v142 + 14] = v138;
                    v145 = *((_WORD *)v137 + 16) + 1;
                    v137[2] = v143;
                    v137[3] = v138;
                    *((_WORD *)v137 + 16) = v145 % 3u;
                  }
                  v136 = v137[2];
                }
                else
                {
                  v136 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                }
                v146 = v136 / 0x3E8;
                if ( v134 )
                {
LABEL_263:
                  v147 = *((_WORD *)v132 + 4);
                  if ( (v147 & 2) != 0 )
                    goto LABEL_285;
                  if ( (v147 & 4) != 0 )
                  {
                    v159 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                    {
                      goto LABEL_285;
                    }
                    v161 = 0xFAFAFAFAFAFAFAFBuLL * (v132 - TimerTable);
                    v160 = 11LL;
                  }
                  else
                  {
                    v148 = v147 | 4;
                    v149 = v146 + 10;
                    *((_WORD *)v132 + 4) = v148;
                    *((_DWORD *)v132 + 86) = v146 + 10;
                    if ( (_DWORD)v146 == -10 )
                    {
                      *((_DWORD *)v132 + 86) = 1;
                      v149 = 1;
                    }
                    v150 = v132[18];
                    if ( (v148 & 1) != 0 )
                      *((_WORD *)v132 + 4) = v148 & 0xFFFE;
                    v151 = v149 - v146;
                    if ( v151 <= 0 )
                      v152 = 1LL;
                    else
                      v152 = 10000LL * v151;
                    v153 = v152 + MEMORY[0xFFFFF78000000008];
                    v154.QuadPart = -v152;
                    v132[20] = v154.QuadPart;
                    v132[18] = v153;
                    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                    v29 = (v132[1] & 8) == 0;
                    v132[19] = UnbiasedInterruptTime;
                    v156 = 1;
                    if ( v29 )
                      v156 = 100;
                    KeSetTimerEx((PKTIMER)(v132 + 31), v154, v156, (PKDPC)(v132 + 23));
                    if ( byte_1C0222706 < 0 )
                    {
                      v158 = HIDWORD(KeGetPcr()[1].LockArray);
                      McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                        v158,
                        -84215045 * (v132 - TimerTable),
                        v157,
                        1,
                        v158,
                        -5 * (v132 - TimerTable),
                        v146,
                        *((_DWORD *)v132 + 86),
                        v150,
                        v132[18],
                        v154.QuadPart,
                        (v132[1] & 8) != 0);
                    }
                    v159 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                    {
                      goto LABEL_285;
                    }
                    v160 = 10LL;
                    v161 = 0xFAFAFAFAFAFAFAFBuLL * (v132 - TimerTable);
                  }
                  WPP_SF_Dd(*((_QWORD *)v159 + 3), v160, &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids, v161, v146);
                  goto LABEL_285;
                }
                if ( 10000 * (v129 - (unsigned int)v146) < (__int64)(v132[19] - v132[20] - KeQueryUnbiasedInterruptTime()) )
                {
                  ++*((_DWORD *)v132 + 42);
                  goto LABEL_263;
                }
LABEL_285:
                KeReleaseSpinLockFromDpcLevel(v132);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
          v114 = v243;
          LOBYTE(v119) = v244;
          v116 = v242;
        }
        v115 = v236;
      }
      if ( (byte_1C0222702 & 8) != 0 )
      {
        v162 = 51LL * v116;
        v163 = TimerTable[v162 + 4];
        v164 = v163 - 1;
        if ( !v163 )
          v164 = 2;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
        {
          v259[0] = SpinLock;
          v259[1] = 0LL;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v116 + v164,
            (unsigned int)v259,
            (_DWORD)SpinLock,
            2,
            v119,
            v116,
            TimerTable[v162 + 3],
            TimerTable[v162 + 2],
            TimerTable[51 * v116 + 5 + v164],
            TimerTable[51 * v116 + 8 + v164]);
        }
      }
    }
LABEL_295:
    if ( !v114 )
      goto LABEL_307;
  }
  v165 = SpinLock[29] | 0x2000;
  SpinLock[29] = v165;
  if ( (v165 & 0x800000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    SpinLock[29] |= 0x800000u;
    v166 = (PKSPIN_LOCK)(SpinLock + 178);
    v167 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v116;
    *((_QWORD *)SpinLock + 89) = 0LL;
    if ( *((_QWORD *)v167 + 1) )
      **((_QWORD **)v167 + 2) = v166;
    else
      *((_QWORD *)v167 + 1) = v166;
    *((_QWORD *)v167 + 2) = v166;
    if ( !*(_DWORD *)v167 )
    {
      v168 = TcpQueryMicrosecondCount(v116, 0LL);
      TcpDeferExecution(v168 / 0x3E8, v116);
    }
  }
  if ( v114 )
  {
    v169 = *((unsigned __int8 *)SpinLock + 172);
    if ( (unsigned int)(v114 + v169) <= 0xFF )
      *((_BYTE *)SpinLock + 172) = v114 + v169;
    else
      *((_BYTE *)SpinLock + 172) = -1;
  }
LABEL_307:
  v170 = a2;
  v171 = *((_DWORD *)a2 + 11);
  v172 = *((_DWORD *)a2 + 8);
  v173 = *(unsigned int *)v239.QuadPart;
  v174 = *(_DWORD *)(v239.QuadPart + 4);
  v237 = v171;
  if ( (*((_BYTE *)SpinLock + 802) & 4) != 0 )
  {
    v175 = SpinLock[193];
    *((_BYTE *)SpinLock + 762) = 0;
    v176 = *((_QWORD *)SpinLock + 7);
    v177 = SpinLock[29];
    memset(&v252, 0, sizeof(v252));
    if ( (v177 & 8) == 0 )
      ((void (*)(void))MicrosoftTelemetryAssertTriggeredNoArgsKM)();
    v178 = v174 + v175;
    if ( v174 + v175 != SpinLock[301] )
    {
      if ( !v178 )
        v178 = 1;
      SpinLock[301] = v178;
      v179 = SpinLock[296];
      if ( !v179 || v178 - v179 < 0 )
      {
        v180 = TcpGetAndWriteLockPartitionAtDpcLevel(v176, &v252);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v180[8]) )
          RtlResumeTimerWheel(v180[8], v174);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v180[8], SpinLock + 292) )
          TcpPartitionUpdateNextExpirationTick((__int64)v180, SpinLock[296]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
      }
    }
    if ( (byte_1C0222702 & 8) != 0 )
    {
      v181 = TimerTable[51 * v173 + 4];
      v182 = v181 - 1;
      if ( !v181 )
        v182 = 2;
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
      {
        v260[1] = 0LL;
        v260[0] = SpinLock;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v173 + v182,
          (unsigned int)v260,
          (_DWORD)SpinLock,
          4,
          v175,
          v173,
          TimerTable[51 * v173 + 3],
          TimerTable[51 * v173 + 2],
          TimerTable[51 * v173 + 5 + v182],
          TimerTable[51 * v173 + 8 + v182]);
      }
    }
    if ( (SpinLock[204] & 0x20) != 0
      || (v183 = *((_QWORD *)SpinLock + 3), v184 = *((_QWORD *)SpinLock + 116), v183)
      && v184
      && (v185 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v183 + 32) == (_DWORD)v185)
      && *(_DWORD *)(v184 + 24) == (_DWORD)v185 )
    {
LABEL_338:
      LOBYTE(v171) = v237;
      v170 = a2;
    }
    else
    {
      SpinLock[29] |= 0x20000u;
      if ( (SpinLock[29] & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        SpinLock[29] |= 0x800000u;
        v186 = (PKSPIN_LOCK)(SpinLock + 178);
        *((_QWORD *)SpinLock + 89) = 0LL;
        v187 = (char *)qword_1C0223158 + 64 * v173;
        if ( *((_QWORD *)v187 + 1) )
          **((_QWORD **)v187 + 2) = v186;
        else
          *((_QWORD *)v187 + 1) = v186;
        *((_QWORD *)v187 + 2) = v186;
        if ( !*(_DWORD *)v187 )
        {
          v188 = TcpQueryMicrosecondCount((unsigned int)v173, 0LL);
          TcpDeferExecution(v188 / 0x3E8, (unsigned int)v173);
          goto LABEL_338;
        }
      }
      LOBYTE(v171) = v237;
      v170 = a2;
    }
  }
  else if ( (SpinLock[204] & 0x100) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
    LOBYTE(v171) = v237;
  }
  SpinLock[204] &= ~0x100u;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v256 = 0LL;
    if ( (byte_1C0222703 & 1) != 0 )
    {
      v256 = (unsigned __int64)SpinLock;
      McTemplateK0pqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
        (unsigned int)&v256,
        (_DWORD)SpinLock,
        v171,
        v172,
        1);
    }
  }
  if ( *((char *)SpinLock + 784) < 0 )
  {
    v189 = HIDWORD(KeGetPcr()[1].LockArray);
    v190 = *((_DWORD *)v170 + 11);
    v191 = *(_QWORD *)(*((_QWORD *)SpinLock + 117) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v193 = &TimerTable[51 * v189];
      v194 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v193[3] )
      {
        v239.QuadPart = 0LL;
        v195 = KeQueryPerformanceCounter(&v239);
        v196 = v239;
        v197 = v195;
        v198 = *((unsigned __int16 *)v193 + 16);
        v199 = ((1000000 * HIDWORD(v195.QuadPart) / (unsigned __int64)v239.QuadPart) << 32)
             + (1000000LL * v195.LowPart + ((1000000 * HIDWORD(v195.QuadPart) % (unsigned __int64)v239.QuadPart) << 32))
             / v239.QuadPart;
        v200 = v198 - 1;
        if ( !(_WORD)v198 )
          v200 = 2;
        if ( (__int64)(v193[v200 + 5] - v197.QuadPart) > 0 )
          v197.QuadPart = v193[v200 + 5];
        v193[v198 + 5] = v197.QuadPart;
        if ( (__int64)(v193[v200 + 11] - v199) <= 0 )
        {
          v193[v198 + 11] = v199;
        }
        else
        {
          v193[v198 + 11] = v193[v200 + 11];
          v199 = v193[v200 + 11];
        }
        v193[v198 + 8] = v196.QuadPart;
        v193[v198 + 14] = v194;
        v201 = *((_WORD *)v193 + 16) + 1;
        v193[2] = v199;
        v193[3] = v194;
        *((_WORD *)v193 + 16) = v201 % 3u;
      }
      v192 = v193[2];
    }
    else
    {
      LODWORD(v192) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        27LL,
        &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        SpinLock,
        v190);
    }
    if ( (int)v192 - *(_DWORD *)(v191 + 24) - *(_DWORD *)(v191 + 20) >= 0 )
    {
      if ( v191 == *(_QWORD *)(*((_QWORD *)SpinLock + 117) + 56LL) )
      {
        TcpBwUpdateCwndEstimate(SpinLock);
        v202 = 1;
      }
      else
      {
        v202 = 0;
      }
      v203 = 0;
      v204 = (unsigned int)(*(_DWORD *)(v191 + 24) + *(_DWORD *)(v191 + 20));
      v205 = 0LL;
      while ( (int)v192 - (int)v204 >= 0 )
      {
        if ( v203 >= 0x10u )
          goto LABEL_375;
        v206 = *(_BYTE *)(v191 + 16);
        v207 = v206 + 1;
        v208 = *(_QWORD *)(v191 + 32);
        if ( v206 == 15 )
          v207 = 0;
        *(_BYTE *)(v191 + 16) = v207;
        *(_DWORD *)(v208 + 4LL * v207) = 0;
        *(_DWORD *)(v191 + 20) = v204;
        v204 = (unsigned int)(*(_DWORD *)(v191 + 24) + v204);
        ++v203;
      }
      if ( v203 < 0x10u )
        goto LABEL_378;
LABEL_375:
      v209 = 1000;
      *(_DWORD *)(v191 + 20) = v192;
      if ( (unsigned int)SpinLock[180] >> 3 > 0x3E8 )
        v209 = (unsigned int)SpinLock[180] >> 3;
      *(_DWORD *)(v191 + 24) = v209 / 0xF;
LABEL_378:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20LL,
          &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v203,
          16);
      }
      LOBYTE(v204) = v203 >= 0x10u;
      TcpBwUpdateEre(SpinLock, v191, v204, v205);
      v210 = *((_WORD *)SpinLock + 392);
      if ( v202 )
      {
        if ( (v210 & 0x80u) == 0 )
          goto LABEL_384;
      }
      else if ( (v210 & 0x40) == 0 )
      {
        goto LABEL_384;
      }
      v216 = *(_DWORD *)(v191 + 24);
      v217 = 1000LL;
      v218 = (unsigned int)SpinLock[180] >> 3;
      if ( v218 > 0x3E8 )
        v217 = v218;
      v220 = v217;
      v219 = (v217 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v221 = v217 / 0xF;
      v222 = v216 - v217 / 0xF;
      v223 = v217 / 0xF - v216;
      if ( (unsigned int)(v220 / 0xF) <= v216 )
        v223 = v222;
      if ( v216 >> 2 <= v223 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            SpinLock,
            v216,
            v219 >> 3);
        }
        *(_DWORD *)(v191 + 24) = v221;
        if ( v203 < 0x10u )
        {
          v224 = *(_OWORD **)(v191 + 32);
          *v224 = 0LL;
          v224[1] = 0LL;
          v224[2] = 0LL;
          v224[3] = 0LL;
          *(_DWORD *)(v191 + 20) = v192;
        }
      }
    }
LABEL_384:
    if ( *((char *)SpinLock + 784) < 0 )
      *(_DWORD *)(*(_QWORD *)(v191 + 32) + 4LL * *(unsigned __int8 *)(v191 + 16)) += v190;
  }
  v211 = *((_WORD *)SpinLock + 62);
  if ( (v211 & 0x100) == 0
    && TcpRcvBufTuningAllowed
    && (*((_BYTE *)SpinLock + 806) & 0x40) == 0
    && (*((char *)SpinLock + 800) >= 0 || (SpinLock[201] & 0x10) != 0)
    && (unsigned int)SpinLock[182] >= 0x3E8 )
  {
    v212 = SpinLock[192];
    if ( (0xFFFF << *((_BYTE *)SpinLock + 813)) - v212 >= SpinLock[42] )
    {
      SpinLock[202] = v212;
      *((_WORD *)SpinLock + 62) = v211 | 0x100;
      if ( dword_1C021B774 )
      {
        if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222703 & 8) != 0 )
        {
          v213 = *((_QWORD *)SpinLock + 2);
          if ( (SpinLock[29] & 0x10) != 0 )
          {
            v214 = 23;
            v215 = 1;
          }
          else
          {
            v214 = *(_WORD *)(v213 + 24);
            v215 = 0;
          }
          v225 = *((_QWORD *)SpinLock + 3);
          v226 = v214;
          v227 = *(_DWORD *)(v225 + 8);
          v228 = *(_QWORD *)(v225 + 16);
          LOBYTE(v225) = (SpinLock[29] & 0x10) != 0;
          v229 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(v213 + 24),
                   v225,
                   1,
                   v228,
                   v227,
                   *((_WORD *)SpinLock + 57));
          v261[0] = SpinLock;
          v261[1] = 0LL;
          v230 = SOCKADDR_SIZE(v214);
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v215,
            **((_QWORD **)SpinLock + 3),
            *((unsigned __int16 *)SpinLock + 56));
          v231 = SOCKADDR_SIZE(v226);
          McTemplateK0qbr0qbr2q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_AUTOTUNING_BEGIN,
            (unsigned int)v261,
            v231,
            v232,
            v230,
            v229,
            0);
        }
      }
    }
  }
LABEL_413:
  *a2 = 0LL;
}
