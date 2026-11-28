/*
 * XREFs of TcpTcbDelay @ 0x1C002A2DC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0027FF0 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028890 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpRtoTimeout @ 0x1C0029D8C (TcpRtoTimeout.c)
 *     TcpReceiveSack @ 0x1C002BF68 (TcpReceiveSack.c)
 *     TcpDeliverInput @ 0x1C0032070 (TcpDeliverInput.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 *     TcpAcceptFin @ 0x1C004AF48 (TcpAcceptFin.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00AD4C4 (TcpUpdateBacklogTcbSend.c)
 *     TcpDelayOrScheduleAck @ 0x1C00DD296 (TcpDelayOrScheduleAck.c)
 *     TcpProbeTcbSend @ 0x1C0146D64 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0147004 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01472B0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpSwsTimeout @ 0x1C014B970 (TcpSwsTimeout.c)
 *     TcpTcbAcceptDatagram @ 0x1C0152280 (TcpTcbAcceptDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0152610 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0156CC4 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C002A810 (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rcx
  char *v3; // r9
  __int64 v4; // rbx
  unsigned __int64 v5; // rdx
  char *v6; // r8
  __int64 v7; // r15
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rsi
  unsigned __int64 v10; // rdi
  int v11; // edi
  KSPIN_LOCK *v12; // rsi
  char v13; // r15
  int v14; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v16; // rbx
  KSPIN_LOCK *v17; // rbp
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  __int16 v20; // ax
  int v21; // eax
  PDEVICE_OBJECT v22; // rcx
  __int64 v23; // rdx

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
      **((_QWORD **)v6 + 2) = v2;
    else
      *(_QWORD *)&v3[v5 + 8] = v2;
    *((_QWORD *)v6 + 2) = v2;
    if ( !*(_DWORD *)&v3[v5] )
    {
      if ( _bittest64(&TcpStartedModules, 8u) )
      {
        v7 = 51 * v4;
        v8 = MEMORY[0xFFFFF78000000008];
        v9 = &TimerTable[v7];
        if ( MEMORY[0xFFFFF78000000008] != TimerTable[v7 + 3] )
        {
          v9[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[v7], MEMORY[0xFFFFF78000000008]);
          v9[3] = v8;
        }
        v10 = v9[2];
      }
      else
      {
        v10 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v7 = 51 * v4;
      }
      v11 = v10 / 0x3E8 + 10;
      if ( !v11 )
        v11 = 1;
      v12 = &TimerTable[v7];
      KeAcquireSpinLockAtDpcLevel(&TimerTable[v7]);
      if ( (v12[1] & 8) == 0 )
        goto LABEL_20;
      v13 = 0;
      v14 = *((_DWORD *)v12 + 86);
      if ( !v14 || v11 - v14 < 0 )
      {
        *((_DWORD *)v12 + 86) = v11;
        v13 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( _bittest64(&TcpStartedModules, 8u) )
      {
        v16 = MEMORY[0xFFFFF78000000008];
        v17 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v17[3] )
        {
          v17[2] = TcpConvertPerformanceCounterToMicroseconds(
                     &TimerTable[51 * LockArray_high],
                     MEMORY[0xFFFFF78000000008]);
          v17[3] = v16;
        }
        v18 = v17[2];
      }
      else
      {
        v18 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v19 = v18 / 0x3E8;
      if ( !v13 )
      {
        if ( (__int64)(10000 * (v11 - (unsigned __int64)(unsigned int)v19)) >= (__int64)(v12[19]
                                                                                       - v12[20]
                                                                                       - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_20;
        ++*((_DWORD *)v12 + 42);
      }
      v20 = *((_WORD *)v12 + 4);
      if ( (v20 & 2) == 0 )
      {
        if ( (v20 & 4) != 0 )
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_20;
          }
          v23 = 11LL;
        }
        else
        {
          *((_WORD *)v12 + 4) = v20 | 4;
          v21 = v19 + 10;
          if ( (_DWORD)v19 == -10 )
            v21 = 1;
          *((_DWORD *)v12 + 86) = v21;
          TcpTimerReschedule(v12, (unsigned int)v19);
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_20;
          }
          v23 = 10LL;
        }
        WPP_SF_Dd(
          *((_QWORD *)v22 + 3),
          v23,
          &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
          0xFAFAFAFAFAFAFAFBuLL * (v12 - TimerTable),
          v19);
      }
LABEL_20:
      KeReleaseSpinLockFromDpcLevel(v12);
    }
  }
}
