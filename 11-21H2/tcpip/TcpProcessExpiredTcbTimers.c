/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C0030CF0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpKeepAliveTimeout @ 0x1C00643B0 (TcpKeepAliveTimeout.c)
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTimerReschedule @ 0x1C0092910 (TcpTimerReschedule.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00B4C68 (TcpCountSynRcvdRetryInPartition.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     TcpConnectTimeout @ 0x1C0135AD0 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0136498 (TcpDisconnectTimeout.c)
 *     TcpPacingTimeout @ 0x1C0136F94 (TcpPacingTimeout.c)
 *     TcpSwsTimeout @ 0x1C0138E48 (TcpSwsTimeout.c)
 *     TcpPushRequestReceive @ 0x1C013B050 (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01409C4 (TcpTcbReassemblyRateTimeout.c)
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
  _DWORD *v12; // r15
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int LockArray_high; // ecx
  _DWORD *v19; // r8
  char *v20; // rdx
  __int64 v21; // r12
  KSPIN_LOCK *v22; // rdi
  KSPIN_LOCK v23; // rbx
  unsigned __int64 v24; // rbx
  int v25; // ebx
  KSPIN_LOCK *v26; // r12
  int v27; // ecx
  unsigned int v28; // ecx
  KSPIN_LOCK v29; // rdi
  KSPIN_LOCK *v30; // rcx
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rdi
  int v33; // eax
  int v34; // eax
  PKSPIN_LOCK v35; // rbx
  int v36; // eax
  __int64 v37; // rax
  unsigned __int64 v38; // rax
  __int16 v39; // ax
  PDEVICE_OBJECT v40; // rcx
  int v41; // eax
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  int v44; // eax
  char v45; // [rsp+30h] [rbp-79h]
  char v46; // [rsp+31h] [rbp-78h]
  KSPIN_LOCK *v47; // [rsp+38h] [rbp-71h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-69h] BYREF
  __int128 v49; // [rsp+60h] [rbp-49h] BYREF
  __int128 v50; // [rsp+70h] [rbp-39h] BYREF
  __int128 v51; // [rsp+80h] [rbp-29h] BYREF
  __int128 v52; // [rsp+90h] [rbp-19h] BYREF
  __int128 v53; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v54; // [rsp+B0h] [rbp+7h] BYREF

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
        v6 = (_DWORD *)(NextExpiredTimerWheelEntry - 1144);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 1144 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( v6 )
      {
        while ( 1 )
        {
          v9 = v6;
          v10 = v6;
          v11 = (KSPIN_LOCK *)v6;
          v12 = v6;
          v6 = 0LL;
          KeAcquireSpinLockAtDpcLevel(v11);
          v9[29] |= 0x1000000u;
          v46 = 0;
          if ( (v9[29] & 8) == 0 )
            goto LABEL_41;
          v13 = v9[296];
          if ( v13 && v13 - v9[290] <= 0 )
          {
            if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v12 + 710) < 0) )
            {
              v49 = 0LL;
              if ( (byte_1C0219082 & 8) != 0 )
              {
                v49 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v49,
                  (_DWORD)v12,
                  5,
                  0);
              }
            }
            v12[296] = 0;
            TcpPacingTimeout(v12);
          }
          v14 = v9[291];
          if ( v14 && v14 - v9[290] <= 0 )
          {
            if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v12 + 710) < 0) )
            {
              v50 = 0LL;
              if ( (byte_1C0219082 & 8) != 0 )
              {
                v50 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v50,
                  (_DWORD)v12,
                  0,
                  0);
              }
            }
            v12[291] = 0;
            if ( !(unsigned __int8)TcpRetransmitTimeout((PKSPIN_LOCK)v12) )
              goto LABEL_41;
            v46 = 1;
          }
          v15 = v9[295];
          if ( v15 && v15 - v9[290] <= 0 )
          {
            if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v12 + 710) < 0) )
            {
              v51 = 0LL;
              if ( (byte_1C0219082 & 8) != 0 )
              {
                v51 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v51,
                  (_DWORD)v12,
                  4,
                  0);
              }
            }
            v12[295] = 0;
            if ( !(unsigned __int8)TcpKeepAliveTimeout((PKSPIN_LOCK)v12) )
              goto LABEL_41;
          }
          v16 = v9[293];
          if ( v16 && v16 - v9[290] <= 0 )
          {
            if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v12 + 710) < 0) )
            {
              v52 = 0LL;
              if ( (byte_1C0219082 & 8) != 0 )
              {
                v52 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v52,
                  (_DWORD)v12,
                  2,
                  0);
              }
            }
            v12[293] = 0;
            v17 = (unsigned int)(v12[162] - v12[108]) >> 31;
            *((_BYTE *)v12 + 168) = 0;
            if ( (_BYTE)v17 )
            {
              v12[29] |= 0x2000u;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (v12[29] & 0x800000) == 0 )
              {
                _InterlockedIncrement(v12 + 26);
                v12[29] |= 0x800000u;
                v19 = v12 + 152;
                v20 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)LockArray_high;
                *((_QWORD *)v12 + 76) = 0LL;
                v21 = LockArray_high;
                if ( *((_QWORD *)v20 + 1) )
                  **((_QWORD **)v20 + 2) = v19;
                else
                  *((_QWORD *)v20 + 1) = v19;
                *((_QWORD *)v20 + 2) = v19;
                if ( !*(_DWORD *)v20 )
                  break;
              }
            }
          }
LABEL_39:
          v33 = v9[292];
          if ( !v33 || v33 - v9[290] > 0 )
            goto LABEL_40;
          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v12 + 710) < 0) )
          {
            v53 = 0LL;
            if ( (byte_1C0219082 & 8) != 0 )
            {
              v53 = (unsigned __int64)v12;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v53,
                (_DWORD)v12,
                1,
                0);
            }
          }
          v12[292] = 0;
          if ( (int)v12[27] >= 4 )
          {
            if ( (v12[178] & 0x200) == 0 || (unsigned __int8)TcpDisconnectTimeout((PKSPIN_LOCK)v12) )
            {
              v44 = v12[178];
              if ( (v44 & 0x40) != 0 )
              {
                TcpSwsTimeout(v12);
                v44 = v10[178];
              }
              if ( (v44 & 0x80u) != 0 )
                v12[178] = v44 & 0xFFFFFF7F;
              if ( (v12[30] & 0x10) != 0 && *(_BYTE *)(*((_QWORD *)v12 + 105) + 34LL) )
                TcpTcbReassemblyRateTimeout(v12);
LABEL_40:
              v34 = v9[294];
              if ( v34 && v34 - v9[290] <= 0 )
              {
                if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v12 + 710) < 0) )
                {
                  v54 = 0LL;
                  if ( (byte_1C0219082 & 8) != 0 )
                  {
                    v54 = (unsigned __int64)v12;
                    McTemplateK0pqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                      (unsigned int)&v54,
                      (_DWORD)v12,
                      3,
                      0);
                  }
                }
                v12[294] = 0;
                TcpPushRequestReceive((PKSPIN_LOCK)v12);
              }
            }
          }
          else if ( (unsigned __int8)TcpConnectTimeout((PKSPIN_LOCK)v12) )
          {
            goto LABEL_40;
          }
LABEL_41:
          v12[29] &= ~0x1000000u;
          v35 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          while ( *((_DWORD *)v35 + 2) )
            ;
          if ( (v12[29] & 4) != 0 )
          {
            v36 = v12[178];
            if ( (v36 & 8) != 0 && v46 && (v36 & 0x10) == 0 )
            {
              v12[178] = v36 | 0x10;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v12 + 286);
          v37 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
          if ( v37 )
          {
            v6 = (_DWORD *)(v37 - 1144);
            _InterlockedIncrement((volatile signed __int32 *)(v37 - 1144 + 104));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          if ( !v12[26] )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v12 + 26, 0xFFFFFFFF) == 1 )
          {
            if ( (v12[29] & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v12 + 150);
            }
            else
            {
              *((_QWORD *)v12 + 75) = 0LL;
              TcpCleanupTcbWorkQueueRoutine();
            }
          }
          if ( !v6 )
            return;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v22 = &TimerTable[51 * LockArray_high];
          v23 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v22[3] )
          {
            v22[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v22[3] = v23;
          }
          v24 = v22[2];
        }
        else
        {
          v24 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v25 = v24 / 0x3E8 + 10;
        if ( !v25 )
          v25 = 1;
        v26 = &TimerTable[51 * v21];
        KeAcquireSpinLockAtDpcLevel(v26);
        if ( (v26[1] & 8) != 0 )
        {
          v45 = 0;
          v27 = *((_DWORD *)v26 + 86);
          if ( !v27 || v25 - v27 < 0 )
          {
            *((_DWORD *)v26 + 86) = v25;
            v45 = 1;
          }
          v28 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v29 = MEMORY[0xFFFFF78000000008];
            v30 = &TimerTable[51 * v28];
            v47 = v30;
            if ( MEMORY[0xFFFFF78000000008] != v30[3] )
            {
              v38 = TcpConvertPerformanceCounterToMicroseconds((__int64)v30, MEMORY[0xFFFFF78000000008]);
              v30 = v47;
              v47[2] = v38;
              v47[3] = v29;
            }
            v31 = v30[2];
          }
          else
          {
            v31 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v32 = v31 / 0x3E8;
          if ( !v45 )
          {
            if ( (__int64)(10000 * (v25 - (unsigned __int64)(unsigned int)v32)) >= (__int64)(v26[19]
                                                                                           - v26[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_38;
            ++*((_DWORD *)v26 + 42);
          }
          v39 = *((_WORD *)v26 + 4);
          if ( (v39 & 2) == 0 )
          {
            if ( (v39 & 4) != 0 )
            {
              v40 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_38;
              }
              v42 = 0xFAFAFAFAFAFAFAFBuLL * (v26 - TimerTable);
              v43 = 11LL;
            }
            else
            {
              *((_WORD *)v26 + 4) = v39 | 4;
              v41 = v32 + 10;
              if ( (_DWORD)v32 == -10 )
                v41 = 1;
              *((_DWORD *)v26 + 86) = v41;
              TcpTimerReschedule(v26, (unsigned int)v32);
              v40 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_38;
              }
              v42 = 0xFAFAFAFAFAFAFAFBuLL * (v26 - TimerTable);
              v43 = 10LL;
            }
            WPP_SF_dd(*((_QWORD *)v40 + 3), v43, &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids, v42, v32);
          }
        }
LABEL_38:
        KeReleaseSpinLockFromDpcLevel(v26);
        v10 = v9;
        goto LABEL_39;
      }
    }
  }
}
