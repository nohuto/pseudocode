/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C003C040
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028108 (TcpSackRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C0029B64 (TcpRetransmitTimeout.c)
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     TcpTimerReschedule @ 0x1C002A7D0 (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00BEF3C (TcpCountSynRcvdRetryInPartition.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpConnectTimeout @ 0x1C0147C80 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0148658 (TcpDisconnectTimeout.c)
 *     TcpSwsTimeout @ 0x1C014AE50 (TcpSwsTimeout.c)
 *     TcpPushRequestReceive @ 0x1C014BA6C (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0152D20 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  _DWORD *v6; // r14
  __int64 v7; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  _DWORD *v9; // r13
  _DWORD *v10; // rbx
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // r15
  int v13; // eax
  int v14; // eax
  _DWORD *v15; // rbx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int LockArray_high; // ecx
  __int64 v21; // r8
  char *v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rcx
  KSPIN_LOCK v25; // rbx
  KSPIN_LOCK *v26; // r12
  unsigned __int64 v27; // rbx
  int v28; // ebx
  KSPIN_LOCK *v29; // r12
  int v30; // ecx
  unsigned int v31; // ecx
  KSPIN_LOCK v32; // rdi
  KSPIN_LOCK *v33; // rax
  unsigned __int64 *v34; // rcx
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rdi
  int v37; // eax
  int v38; // eax
  PKSPIN_LOCK v39; // rbx
  int v40; // eax
  __int64 v41; // rax
  unsigned __int8 v42; // cl
  int v43; // eax
  int v44; // ecx
  unsigned __int64 v45; // rax
  __int16 v46; // ax
  PDEVICE_OBJECT v47; // rcx
  unsigned __int64 v48; // rax
  __int64 v49; // r10
  unsigned __int8 v50; // r12
  ADDRESS_FAMILY v51; // bx
  ADDRESS_FAMILY v52; // r13
  __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // r9
  __int64 v56; // rdi
  int v57; // ebx
  UCHAR v58; // al
  __int64 v59; // rdx
  int v60; // eax
  unsigned __int64 v61; // r9
  __int64 v62; // rdx
  int v63; // eax
  __int64 v64; // [rsp+28h] [rbp-D8h]
  char v65; // [rsp+60h] [rbp-A0h]
  char v66; // [rsp+61h] [rbp-9Fh]
  unsigned __int64 *v67; // [rsp+68h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK *v69; // [rsp+88h] [rbp-78h]
  _DWORD *v70; // [rsp+90h] [rbp-70h]
  __int128 v71; // [rsp+98h] [rbp-68h] BYREF
  __int128 v72; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v73; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v74; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v75; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v76; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v77; // [rsp+F8h] [rbp-8h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v7 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      BYTE2(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v7, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
      if ( NextExpiredTimerWheelEntry )
      {
        v6 = (_DWORD *)(NextExpiredTimerWheelEntry - 1168);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 1168 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( v6 )
      {
        while ( 1 )
        {
          v9 = v6;
          v10 = v6;
          v11 = (KSPIN_LOCK *)v6;
          v12 = (__int64)v6;
          v6 = 0LL;
          KeAcquireSpinLockAtDpcLevel(v11);
          v13 = v9[29] | 0x1000000;
          v66 = 0;
          v9[29] = v13;
          if ( (v13 & 8) == 0 )
            goto LABEL_38;
          v14 = v9[302];
          if ( v14 && v14 - v9[296] <= 0 )
          {
            if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
            {
              v71 = 0LL;
              if ( (byte_1C0221742 & 8) != 0 )
              {
                LODWORD(v64) = 0;
                v71 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v71,
                  v12,
                  5,
                  v64);
              }
            }
            v9[302] = 0;
            if ( (*(_DWORD *)(v12 + 120) & 0xC0000) == 0x40000 )
            {
              TcpSackRetransmitTcbSend((unsigned int *)v12, 0LL, 0);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
            }
            *(_DWORD *)(v12 + 116) |= 0x4000u;
            TcpTcbDelay(v12, HIDWORD(KeGetPcr()[1].LockArray));
          }
          v15 = v10 + 296;
          v16 = v9[297];
          v70 = v15;
          if ( v16 && v16 - *v15 <= 0 )
          {
            if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
            {
              v72 = 0LL;
              if ( (byte_1C0221742 & 8) != 0 )
              {
                LODWORD(v64) = 0;
                v72 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v72,
                  v12,
                  0,
                  v64);
              }
            }
            v9[297] = 0;
            if ( !TcpRetransmitTimeout((unsigned __int16 *)v12) )
              goto LABEL_38;
            v66 = 1;
          }
          v17 = v9[301];
          if ( v17 && v17 - *v15 <= 0 )
          {
            if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
            {
              v73 = 0LL;
              if ( (byte_1C0221742 & 8) != 0 )
              {
                LODWORD(v64) = 0;
                v73 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v73,
                  v12,
                  4,
                  v64);
              }
            }
            v9[301] = 0;
            v42 = *(_BYTE *)(v12 + 762);
            if ( v42 >= *(_BYTE *)(v12 + 799) )
            {
              if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
              {
                v74 = 0LL;
                if ( (byte_1C0221741 & 0x20) != 0 )
                {
                  v49 = *(_QWORD *)(v12 + 16);
                  if ( (*(_DWORD *)(v12 + 116) & 0x10) != 0 )
                  {
                    v50 = 1;
                    v51 = 23;
                    v52 = 23;
                  }
                  else
                  {
                    v51 = *(_WORD *)(v49 + 24);
                    v50 = 0;
                    v52 = v51;
                  }
                  v53 = *(_QWORD *)(v12 + 24);
                  v54 = *(_DWORD *)(v53 + 8);
                  v55 = *(_QWORD *)(v53 + 16);
                  LOBYTE(v53) = (*(_DWORD *)(v12 + 116) & 0x10) != 0;
                  v56 = InetFormatSockAddrAtDispatchLevel(
                          *(unsigned __int16 *)(v49 + 24),
                          v53,
                          1,
                          v55,
                          v54,
                          *(_WORD *)(v12 + 114));
                  v74 = (unsigned __int64)v12;
                  v57 = SOCKADDR_SIZE(v51);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(v12 + 16),
                    v50,
                    **(_QWORD **)(v12 + 24),
                    *(unsigned __int16 *)(v12 + 112));
                  v58 = SOCKADDR_SIZE(v52);
                  McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT_V1,
                    (unsigned int)&v74,
                    v58,
                    v59,
                    v57,
                    v56,
                    0,
                    0,
                    0,
                    v12,
                    0);
                }
              }
              *(_DWORD *)(v12 + 116) |= 0x400u;
              TcpAbortTcbDelivery((_DWORD *)v12, -1073741643);
              goto LABEL_38;
            }
            *(_BYTE *)(v12 + 762) = v42 + 1;
            if ( v42 == 0xFF )
              *(_BYTE *)(v12 + 762) = -1;
            v43 = *(_DWORD *)(v12 + 816);
            v44 = *(_DWORD *)(v12 + 116) | 0x8000;
            *(_DWORD *)(v12 + 116) = v44;
            if ( (v43 & 0x20) == 0 )
              *(_DWORD *)(v12 + 116) = v44 | 0x40000;
            TcpTcbDelay(v12, HIDWORD(KeGetPcr()[1].LockArray));
          }
          v18 = v9[299];
          if ( v18 && v18 - *v15 <= 0 )
          {
            if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
            {
              v75 = 0LL;
              if ( (byte_1C0221742 & 8) != 0 )
              {
                LODWORD(v64) = 0;
                v75 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v75,
                  v12,
                  2,
                  v64);
              }
            }
            v9[299] = 0;
            v19 = (unsigned int)(*(_DWORD *)(v12 + 752) - *(_DWORD *)(v12 + 536)) >> 31;
            *(_BYTE *)(v12 + 172) = 0;
            if ( (_BYTE)v19 )
            {
              *(_DWORD *)(v12 + 116) |= 0x2000u;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*(_DWORD *)(v12 + 116) & 0x800000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
                *(_DWORD *)(v12 + 116) |= 0x800000u;
                v21 = v12 + 712;
                v22 = (char *)qword_1C0222198 + 64 * (unsigned __int64)LockArray_high;
                *(_QWORD *)(v12 + 712) = 0LL;
                v23 = LockArray_high;
                if ( *((_QWORD *)v22 + 1) )
                  **((_QWORD **)v22 + 2) = v21;
                else
                  *((_QWORD *)v22 + 1) = v21;
                *((_QWORD *)v22 + 2) = v21;
                if ( !*(_DWORD *)v22 )
                  break;
              }
            }
          }
LABEL_36:
          v37 = v9[298];
          if ( !v37 || v37 - *v15 > 0 )
            goto LABEL_37;
          if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
          {
            v76 = 0LL;
            if ( (byte_1C0221742 & 8) != 0 )
            {
              LODWORD(v64) = 0;
              v76 = (unsigned __int64)v12;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v76,
                v12,
                1,
                v64);
            }
          }
          v9[298] = 0;
          if ( *(int *)(v12 + 108) >= 4 )
          {
            if ( (*(_DWORD *)(v12 + 816) & 0x200) == 0 || (unsigned __int8)TcpDisconnectTimeout((PKSPIN_LOCK)v12) )
            {
              if ( (*(_DWORD *)(v12 + 816) & 0x40) != 0 )
                TcpSwsTimeout(v12);
              v63 = *(_DWORD *)(v12 + 816);
              if ( (v63 & 0x80u) != 0 )
                *(_DWORD *)(v12 + 816) = v63 & 0xFFFFFF7F;
              if ( (*(_DWORD *)(v12 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v12 + 944) + 34LL) )
                TcpTcbReassemblyRateTimeout(v12);
LABEL_37:
              v38 = v9[300];
              if ( v38 && v38 - *v15 <= 0 )
              {
                if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
                {
                  v77 = 0LL;
                  if ( (byte_1C0221742 & 8) != 0 )
                  {
                    LODWORD(v64) = 0;
                    v77 = (unsigned __int64)v12;
                    McTemplateK0pqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                      (unsigned int)&v77,
                      v12,
                      3,
                      v64);
                  }
                }
                v9[300] = 0;
                TcpPushRequestReceive((PKSPIN_LOCK)v12);
              }
            }
          }
          else if ( (unsigned __int8)TcpConnectTimeout((PKSPIN_LOCK)v12) )
          {
            goto LABEL_37;
          }
LABEL_38:
          *(_DWORD *)(v12 + 116) &= ~0x1000000u;
          v39 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          while ( *((_DWORD *)v39 + 2) )
            ;
          if ( (*(_DWORD *)(v12 + 116) & 4) != 0 )
          {
            v40 = *(_DWORD *)(v12 + 816);
            if ( (v40 & 8) != 0 && v66 && (v40 & 0x10) == 0 )
            {
              *(_DWORD *)(v12 + 816) = v40 | 0x10;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v12 + 1168);
          v41 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
          if ( v41 )
          {
            v6 = (_DWORD *)(v41 - 1168);
            _InterlockedIncrement((volatile signed __int32 *)(v41 - 1168 + 104));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          if ( !*(_DWORD *)(v12 + 104) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(v12 + 116) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v12 + 704);
            }
            else
            {
              *(_QWORD *)(v12 + 704) = 0LL;
              TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v12 + 704));
            }
          }
          if ( !v6 )
            return;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v24 = 51LL * LockArray_high;
          v25 = MEMORY[0xFFFFF78000000008];
          v26 = &TimerTable[51 * v23];
          if ( MEMORY[0xFFFFF78000000008] != v26[3] )
          {
            v45 = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v23], MEMORY[0xFFFFF78000000008]);
            v24 = 51 * v23;
            v26[2] = v45;
            v26[3] = v25;
          }
          v27 = v26[2];
        }
        else
        {
          v27 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          v24 = 51 * v23;
        }
        v28 = v27 / 0x3E8 + 10;
        if ( !v28 )
          v28 = 1;
        v29 = &TimerTable[v24];
        KeAcquireSpinLockAtDpcLevel(&TimerTable[v24]);
        if ( (v29[1] & 8) != 0 )
        {
          v65 = 0;
          v30 = *((_DWORD *)v29 + 86);
          if ( !v30 || v28 - v30 < 0 )
          {
            *((_DWORD *)v29 + 86) = v28;
            v65 = 1;
          }
          v31 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v32 = MEMORY[0xFFFFF78000000008];
            v33 = &TimerTable[51 * v31];
            v69 = v33;
            v34 = v33 + 2;
            v67 = v33 + 2;
            if ( MEMORY[0xFFFFF78000000008] != v33[3] )
            {
              v48 = TcpConvertPerformanceCounterToMicroseconds((__int64)v33, MEMORY[0xFFFFF78000000008]);
              v34 = v67;
              *v67 = v48;
              v69[3] = v32;
            }
            v35 = *v34;
          }
          else
          {
            v35 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v36 = v35 / 0x3E8;
          if ( !v65 )
          {
            if ( (__int64)(10000 * (v28 - (unsigned __int64)(unsigned int)v36)) >= (__int64)(v29[19]
                                                                                           - v29[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_35;
            ++*((_DWORD *)v29 + 42);
          }
          v46 = *((_WORD *)v29 + 4);
          if ( (v46 & 2) == 0 )
          {
            if ( (v46 & 4) != 0 )
            {
              v47 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_35;
              }
              v61 = 0xFAFAFAFAFAFAFAFBuLL * (v29 - TimerTable);
              v62 = 11LL;
            }
            else
            {
              *((_WORD *)v29 + 4) = v46 | 4;
              v60 = v36 + 10;
              if ( (_DWORD)v36 == -10 )
                v60 = 1;
              *((_DWORD *)v29 + 86) = v60;
              TcpTimerReschedule((__int64)v29, v36);
              v47 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_35;
              }
              v61 = 0xFAFAFAFAFAFAFAFBuLL * (v29 - TimerTable);
              v62 = 10LL;
            }
            WPP_SF_dd(*((_QWORD *)v47 + 3), v62, &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids, v61, v36);
          }
        }
LABEL_35:
        KeReleaseSpinLockFromDpcLevel(v29);
        v15 = v70;
        goto LABEL_36;
      }
    }
  }
}
