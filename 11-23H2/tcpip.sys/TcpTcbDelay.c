/*
 * XREFs of TcpTcbDelay
 * Callers:
 *     TcpAcceptFin
 *     TcpCreateAndAcceptTcbComplete
 *     TcpDelayOrScheduleAck
 *     TcpDeliverInput
 *     TcpDequeueTcbSend
 *     TcpProbeTcbSend
 *     TcpProcessExpiredTcbTimers
 *     TcpReceiveSack
 *     TcpRefreshMssAndRetransmitTcbSend
 *     TcpRtoTimeout
 *     TcpSwsTimeout
 *     TcpTcbAcceptDatagram
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpTryToIncreaseBacklogTcbSend
 *     TcpTryToIncreaseTcbRcvWnd
 *     TcpTryToStartSynOrRstValidation
 *     TcpUpdateBacklogTcbSend
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTimerReschedule
 *     WPP_SF_Dd
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rcx
  char *v3; // r9
  __int64 v4; // rbx
  unsigned __int64 v5; // rdx
  char *v6; // r8
  __int64 v7; // r15
  KSPIN_LOCK *v8; // rsi
  unsigned __int64 v9; // rdi
  int v10; // edi
  KSPIN_LOCK *v11; // rsi
  char v12; // r15
  int v13; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v15; // rbp
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  __int16 v18; // ax
  int v19; // eax
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  unsigned __int16 v21; // dx

  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v2 = (_QWORD *)(a1 + 712);
    v3 = (char *)qword_1C0223158;
    v4 = a2;
    *v2 = 0LL;
    v5 = (unsigned __int64)a2 << 6;
    v6 = &v3[v5];
    if ( *(_QWORD *)&v3[v5 + 8] )
    {
      **((_QWORD **)v6 + 2) = v2;
    }
    else
    {
      *(_QWORD *)&v3[v5 + 8] = v2;
    }
    *((_QWORD *)v6 + 2) = v2;
    if ( !*(_DWORD *)&v3[v5] )
    {
      if ( _bittest64(&TcpStartedModules, 8u) )
      {
        v7 = 51 * v4;
        v8 = &TimerTable[51 * v4];
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v8[3] )
        {
          v8[2] = TcpConvertPerformanceCounterToMicroseconds(
                    (__int64)&TimerTable[v7],
                    *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          v8[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v9 = v8[2];
      }
      else
      {
        v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        v7 = 51 * v4;
      }
      v10 = v9 / 0x3E8 + 10;
      if ( !v10 )
      {
        v10 = 1;
      }
      v11 = &TimerTable[v7];
      KeAcquireSpinLockAtDpcLevel(&TimerTable[v7]);
      if ( (v11[1] & 8) == 0 )
      {
        goto LABEL_20;
      }
      v12 = 0;
      v13 = *((_DWORD *)v11 + 86);
      if ( !v13 || v10 - v13 < 0 )
      {
        *((_DWORD *)v11 + 86) = v10;
        v12 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( _bittest64(&TcpStartedModules, 8u) )
      {
        v15 = &TimerTable[51 * LockArray_high];
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v15[3] )
        {
          v15[2] = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)&TimerTable[51 * LockArray_high],
                     *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          v15[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v16 = v15[2];
      }
      else
      {
        v16 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      }
      v17 = v16 / 0x3E8;
      if ( !v12 )
      {
        if ( (__int64)(10000 * (v10 - (unsigned __int64)(unsigned int)v17)) >= (__int64)(v11[19]
                                                                                       - v11[20]
                                                                                       - KeQueryUnbiasedInterruptTime()) )
        {
          goto LABEL_20;
        }
        ++*((_DWORD *)v11 + 42);
      }
      v18 = *((_WORD *)v11 + 4);
      if ( (v18 & 2) == 0 )
      {
        if ( (v18 & 4) != 0 )
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_20;
          }
          v21 = 11;
        }
        else
        {
          *((_WORD *)v11 + 4) = v18 | 4;
          v19 = v17 + 10;
          if ( (_DWORD)v17 == -10 )
          {
            v19 = 1;
          }
          *((_DWORD *)v11 + 86) = v19;
          TcpTimerReschedule((__int64)v11, (unsigned int)v17);
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_20;
          }
          v21 = 10;
        }
        WPP_SF_Dd(
          v20->Logger,
          v21,
          (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
          -84215045 * (v11 - TimerTable),
          v17);
      }
LABEL_20:
      KeReleaseSpinLockFromDpcLevel(v11);
    }
  }
}
