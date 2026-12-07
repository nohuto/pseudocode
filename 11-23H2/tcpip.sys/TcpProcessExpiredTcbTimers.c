/*
 * XREFs of TcpProcessExpiredTcbTimers
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpConnectTimeout
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCountSynRcvdRetryInPartition
 *     TcpDisconnectTimeout
 *     TcpPushRequestReceive
 *     TcpRetransmitTimeout
 *     TcpSackRetransmitTcbSend
 *     TcpSwsTimeout
 *     TcpTcbDelay
 *     TcpTcbReassemblyRateTimeout
 *     TcpTimerReschedule
 *     WPP_SF_Dd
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
  KSPIN_LOCK *v25; // r12
  unsigned __int64 v26; // rbx
  int v27; // ebx
  KSPIN_LOCK *v28; // r12
  int v29; // ecx
  unsigned int v30; // ecx
  KSPIN_LOCK *v31; // rax
  unsigned __int64 *v32; // rcx
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rdi
  int v35; // eax
  int v36; // eax
  PKSPIN_LOCK v37; // rbx
  int v38; // eax
  __int64 v39; // rax
  unsigned __int8 v40; // cl
  int v41; // eax
  int v42; // ecx
  unsigned __int64 v43; // rax
  __int16 v44; // ax
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  unsigned __int64 v46; // rax
  __int64 v47; // r10
  char v48; // r12
  ADDRESS_FAMILY v49; // bx
  ADDRESS_FAMILY v50; // r13
  char *v51; // rdi
  int v52; // ebx
  UCHAR v53; // al
  __int64 v54; // rdx
  int v55; // eax
  unsigned __int64 v56; // r9
  unsigned __int16 v57; // dx
  int v58; // eax
  __int64 v59; // [rsp+20h] [rbp-E0h]
  __int64 v60; // [rsp+28h] [rbp-D8h]
  char v61; // [rsp+60h] [rbp-A0h]
  char v62; // [rsp+61h] [rbp-9Fh]
  unsigned __int64 *v63; // [rsp+68h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK *v65; // [rsp+88h] [rbp-78h]
  _DWORD *v66; // [rsp+90h] [rbp-70h]
  unsigned __int128 v67; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int128 v68; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int128 v69; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int128 v70; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int128 v71; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int128 v72; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int128 v73; // [rsp+F8h] [rbp-8h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
  {
    ;
  }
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
          v62 = 0;
          v9[29] = v13;
          if ( (v13 & 8) == 0 )
          {
            goto LABEL_38;
          }
          v14 = v9[302];
          if ( v14 && v14 - v9[296] <= 0 )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
            {
              v67 = 0LL;
              if ( (unk_1C0222702 & 8) != 0 )
              {
                LODWORD(v60) = 0;
                LODWORD(v59) = 5;
                v67 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v67,
                  v12,
                  v59,
                  v60);
              }
            }
            v9[302] = 0;
            if ( (*(_DWORD *)(v12 + 120) & 0xC0000) == 0x40000 )
            {
              TcpSackRetransmitTcbSend((PKSPIN_LOCK)v12, 0LL, 0);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
            }
            *(_DWORD *)(v12 + 116) |= 0x4000u;
            TcpTcbDelay(v12, HIDWORD(KeGetPcr()[1].LockArray));
          }
          v15 = v10 + 296;
          v16 = v9[297];
          v66 = v15;
          if ( v16 && v16 - *v15 <= 0 )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
            {
              v68 = 0LL;
              if ( (unk_1C0222702 & 8) != 0 )
              {
                LODWORD(v60) = 0;
                LODWORD(v59) = 0;
                v68 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v68,
                  v12,
                  v59,
                  v60);
              }
            }
            v9[297] = 0;
            if ( !TcpRetransmitTimeout((PKSPIN_LOCK)v12) )
            {
              goto LABEL_38;
            }
            v62 = 1;
          }
          v17 = v9[301];
          if ( v17 && v17 - *v15 <= 0 )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
            {
              v69 = 0LL;
              if ( (unk_1C0222702 & 8) != 0 )
              {
                LODWORD(v60) = 0;
                LODWORD(v59) = 4;
                v69 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v69,
                  v12,
                  v59,
                  v60);
              }
            }
            v9[301] = 0;
            v40 = *(_BYTE *)(v12 + 762);
            if ( v40 >= *(_BYTE *)(v12 + 799) )
            {
              if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
              {
                v70 = 0LL;
                if ( (unk_1C0222701 & 0x20) != 0 )
                {
                  v47 = *(_QWORD *)(v12 + 16);
                  if ( (*(_DWORD *)(v12 + 116) & 0x10) != 0 )
                  {
                    v48 = 1;
                    v49 = 23;
                    v50 = 23;
                  }
                  else
                  {
                    v49 = *(_WORD *)(v47 + 24);
                    v48 = 0;
                    v50 = v49;
                  }
                  v51 = InetFormatSockAddrAtDispatchLevel(
                          *(_WORD *)(v47 + 24),
                          (*(_DWORD *)(v12 + 116) & 0x10) != 0,
                          1,
                          *(const IN_ADDR **)(*(_QWORD *)(v12 + 24) + 16LL),
                          *(SCOPE_ID *)(*(_QWORD *)(v12 + 24) + 8LL),
                          *(_WORD *)(v12 + 114));
                  v70 = (unsigned __int64)v12;
                  v52 = SOCKADDR_SIZE(v49);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(v12 + 16),
                    v48,
                    **(_QWORD **)(v12 + 24),
                    *(_WORD *)(v12 + 112));
                  v53 = SOCKADDR_SIZE(v50);
                  McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT_V1,
                    (const GUID *)&v70,
                    v53,
                    v54,
                    v52,
                    (__int64)v51,
                    0,
                    0,
                    0,
                    v12,
                    0);
                }
              }
              *(_DWORD *)(v12 + 116) |= 0x400u;
              TcpAbortTcbDelivery((_DWORD *)v12, 0xC00000B5);
              goto LABEL_38;
            }
            *(_BYTE *)(v12 + 762) = v40 + 1;
            if ( v40 == 0xFF )
            {
              *(_BYTE *)(v12 + 762) = -1;
            }
            v41 = *(_DWORD *)(v12 + 816);
            v42 = *(_DWORD *)(v12 + 116) | 0x8000;
            *(_DWORD *)(v12 + 116) = v42;
            if ( (v41 & 0x20) == 0 )
            {
              *(_DWORD *)(v12 + 116) = v42 | 0x40000;
            }
            TcpTcbDelay(v12, HIDWORD(KeGetPcr()[1].LockArray));
          }
          v18 = v9[299];
          if ( v18 && v18 - *v15 <= 0 )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
            {
              v71 = 0LL;
              if ( (unk_1C0222702 & 8) != 0 )
              {
                LODWORD(v60) = 0;
                LODWORD(v59) = 2;
                v71 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_EXPIRE_TIMER,
                  (const GUID *)&v71,
                  v12,
                  v59,
                  v60);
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
                v22 = (char *)qword_1C0223158 + 64 * (unsigned __int64)LockArray_high;
                *(_QWORD *)(v12 + 712) = 0LL;
                v23 = LockArray_high;
                if ( *((_QWORD *)v22 + 1) )
                {
                  **((_QWORD **)v22 + 2) = v21;
                }
                else
                {
                  *((_QWORD *)v22 + 1) = v21;
                }
                *((_QWORD *)v22 + 2) = v21;
                if ( !*(_DWORD *)v22 )
                {
                  break;
                }
              }
            }
          }
LABEL_36:
          v35 = v9[298];
          if ( !v35 || v35 - *v15 > 0 )
          {
            goto LABEL_37;
          }
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
          {
            v72 = 0LL;
            if ( (unk_1C0222702 & 8) != 0 )
            {
              LODWORD(v60) = 0;
              LODWORD(v59) = 1;
              v72 = (unsigned __int64)v12;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_EXPIRE_TIMER,
                (const GUID *)&v72,
                v12,
                v59,
                v60);
            }
          }
          v9[298] = 0;
          if ( *(int *)(v12 + 108) >= 4 )
          {
            if ( (*(_DWORD *)(v12 + 816) & 0x200) == 0 || TcpDisconnectTimeout((_DWORD *)v12) )
            {
              if ( (*(_DWORD *)(v12 + 816) & 0x40) != 0 )
              {
                TcpSwsTimeout(v12);
              }
              v58 = *(_DWORD *)(v12 + 816);
              if ( (v58 & 0x80u) != 0 )
              {
                *(_DWORD *)(v12 + 816) = v58 & 0xFFFFFF7F;
              }
              if ( (*(_DWORD *)(v12 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v12 + 944) + 34LL) )
              {
                TcpTcbReassemblyRateTimeout(v12);
              }
LABEL_37:
              v36 = v9[300];
              if ( v36 && v36 - *v15 <= 0 )
              {
                if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v12 + 814) < 0) )
                {
                  v73 = 0LL;
                  if ( (unk_1C0222702 & 8) != 0 )
                  {
                    LODWORD(v60) = 0;
                    LODWORD(v59) = 3;
                    v73 = (unsigned __int64)v12;
                    McTemplateK0pqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_TCB_EXPIRE_TIMER,
                      (const GUID *)&v73,
                      v12,
                      v59,
                      v60);
                  }
                }
                v9[300] = 0;
                TcpPushRequestReceive((LARGE_INTEGER *)v12);
              }
            }
          }
          else if ( TcpConnectTimeout((_DWORD *)v12) )
          {
            goto LABEL_37;
          }
LABEL_38:
          *(_DWORD *)(v12 + 116) &= ~0x1000000u;
          v37 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          while ( *((_DWORD *)v37 + 2) )
          {
            ;
          }
          if ( (*(_DWORD *)(v12 + 116) & 4) != 0 )
          {
            v38 = *(_DWORD *)(v12 + 816);
            if ( (v38 & 8) != 0 && v62 && (v38 & 0x10) == 0 )
            {
              *(_DWORD *)(v12 + 816) = v38 | 0x10;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v12 + 1168);
          v39 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
          if ( v39 )
          {
            v6 = (_DWORD *)(v39 - 1168);
            _InterlockedIncrement((volatile signed __int32 *)(v39 - 1168 + 104));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          if ( !*(_DWORD *)(v12 + 104) )
          {
            KeBugCheck(0x1Cu);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(v12 + 116) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, v12 + 704);
            }
            else
            {
              *(_QWORD *)(v12 + 704) = 0LL;
              TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v12 + 704));
            }
          }
          if ( !v6 )
          {
            return;
          }
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v24 = 51LL * LockArray_high;
          v25 = &TimerTable[51 * v23];
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v25[3] )
          {
            v43 = TcpConvertPerformanceCounterToMicroseconds(
                    (__int64)&TimerTable[51 * v23],
                    *(__int64 *)&SharedUserData.InterruptTime.LowPart);
            v24 = 51 * v23;
            v25[2] = v43;
            v25[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
          v26 = v25[2];
        }
        else
        {
          v26 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          v24 = 51 * v23;
        }
        v27 = v26 / 0x3E8 + 10;
        if ( !v27 )
        {
          v27 = 1;
        }
        v28 = &TimerTable[v24];
        KeAcquireSpinLockAtDpcLevel(&TimerTable[v24]);
        if ( (v28[1] & 8) != 0 )
        {
          v61 = 0;
          v29 = *((_DWORD *)v28 + 86);
          if ( !v29 || v27 - v29 < 0 )
          {
            *((_DWORD *)v28 + 86) = v27;
            v61 = 1;
          }
          v30 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v31 = &TimerTable[51 * v30];
            v65 = v31;
            v32 = v31 + 2;
            v63 = v31 + 2;
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v31[3] )
            {
              v46 = TcpConvertPerformanceCounterToMicroseconds(
                      (__int64)v31,
                      *(__int64 *)&SharedUserData.InterruptTime.LowPart);
              v32 = v63;
              *v63 = v46;
              v65[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
            v33 = *v32;
          }
          else
          {
            v33 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          }
          v34 = v33 / 0x3E8;
          if ( !v61 )
          {
            if ( (__int64)(10000 * (v27 - (unsigned __int64)(unsigned int)v34)) >= (__int64)(v28[19]
                                                                                           - v28[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
            {
              goto LABEL_35;
            }
            ++*((_DWORD *)v28 + 42);
          }
          v44 = *((_WORD *)v28 + 4);
          if ( (v44 & 2) == 0 )
          {
            if ( (v44 & 4) != 0 )
            {
              v45 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || WPP_GLOBAL_Control->Level < 6u
                || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
              {
                goto LABEL_35;
              }
              v56 = 0xFAFAFAFAFAFAFAFBuLL * (v28 - TimerTable);
              v57 = 11;
            }
            else
            {
              *((_WORD *)v28 + 4) = v44 | 4;
              v55 = v34 + 10;
              if ( (_DWORD)v34 == -10 )
              {
                v55 = 1;
              }
              *((_DWORD *)v28 + 86) = v55;
              TcpTimerReschedule((__int64)v28, (unsigned int)v34);
              v45 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || WPP_GLOBAL_Control->Level < 6u
                || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
              {
                goto LABEL_35;
              }
              v56 = 0xFAFAFAFAFAFAFAFBuLL * (v28 - TimerTable);
              v57 = 10;
            }
            LODWORD(v59) = v34;
            WPP_SF_Dd(v45->Logger, v57, (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids, v56, v59);
          }
        }
LABEL_35:
        KeReleaseSpinLockFromDpcLevel(v28);
        v15 = v66;
        goto LABEL_36;
      }
    }
  }
}
