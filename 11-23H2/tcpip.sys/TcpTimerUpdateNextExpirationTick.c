/*
 * XREFs of TcpTimerUpdateNextExpirationTick
 * Callers:
 *     TcpDeferExecution
 *     TcpDeliverDataToClient
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpReceive
 *     TcpSatisfyReceiveRequests
 *     TcpStartRcvBufTuningTimer
 *     TcpTcbCarefulDatagram
 * Callees:
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer
 *     TcpConvertPerformanceCounterToMicroseconds
 *     WPP_SF_Dd
 */

void __fastcall TcpTimerUpdateNextExpirationTick(PKSPIN_LOCK SpinLock, int a2)
{
  __int64 v2; // rdi
  char v4; // r15
  int v5; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v7; // rbp
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int16 v10; // ax
  __int16 v11; // ax
  int v12; // ecx
  KSPIN_LOCK v13; // r14
  int v14; // ecx
  __int64 v15; // rdi
  KSPIN_LOCK v16; // rax
  LARGE_INTEGER v17; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v19; // zf
  LONG v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // r8
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  unsigned __int16 v24; // dx
  __int64 v25; // [rsp+20h] [rbp-58h]

  v2 = a2;
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( (SpinLock[1] & 8) != 0 )
  {
    v4 = 0;
    if ( (_DWORD)v2 )
    {
      v5 = *((_DWORD *)SpinLock + 86);
      if ( !v5 || (int)v2 - v5 < 0 )
      {
        *((_DWORD *)SpinLock + 86) = v2;
        v4 = 1;
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v7 = &TimerTable[51 * LockArray_high];
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v7[3] )
      {
        v7[2] = TcpConvertPerformanceCounterToMicroseconds(
                  (__int64)&TimerTable[51 * LockArray_high],
                  *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        v7[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v8 = v7[2];
    }
    else
    {
      v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    }
    v9 = v8 / 0x3E8;
    if ( !v4 )
    {
      if ( !(_DWORD)v2
        || 10000 * (v2 - (unsigned int)v9) >= (__int64)(SpinLock[19] - SpinLock[20] - KeQueryUnbiasedInterruptTime()) )
      {
        goto LABEL_25;
      }
      ++*((_DWORD *)SpinLock + 42);
    }
    v10 = *((_WORD *)SpinLock + 4);
    if ( (v10 & 2) == 0 )
    {
      if ( (v10 & 4) != 0 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 6u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          v24 = 11;
          goto LABEL_38;
        }
      }
      else
      {
        v11 = v10 | 4;
        v12 = v9 + 10;
        *((_WORD *)SpinLock + 4) = v11;
        *((_DWORD *)SpinLock + 86) = v9 + 10;
        if ( (_DWORD)v9 == -10 )
        {
          *((_DWORD *)SpinLock + 86) = 1;
          v12 = 1;
        }
        v13 = SpinLock[18];
        if ( (v11 & 1) != 0 )
        {
          *((_WORD *)SpinLock + 4) = v11 & 0xFFFE;
        }
        v14 = v12 - v9;
        if ( v14 <= 0 )
        {
          v15 = 1LL;
        }
        else
        {
          v15 = 10000LL * v14;
        }
        v16 = v15 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v17.QuadPart = -v15;
        SpinLock[20] = v17.QuadPart;
        SpinLock[18] = v16;
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v19 = (SpinLock[1] & 8) == 0;
        SpinLock[19] = UnbiasedInterruptTime;
        v20 = 1;
        if ( v19 )
        {
          v20 = 100;
        }
        KeSetTimerEx((PKTIMER)(SpinLock + 31), v17, v20, (PKDPC)(SpinLock + 23));
        if ( unk_1C0222706 < 0 )
        {
          LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
          McTemplateK0qqqqqxxiq_EtwWriteTransfer(
            v21,
            0xFAFAFAFAFAFAFAFBuLL * (SpinLock - TimerTable),
            v22,
            1,
            v21,
            -5 * (SpinLock - TimerTable),
            v9,
            *((_DWORD *)SpinLock + 86),
            v13,
            SpinLock[18],
            v17.QuadPart,
            (SpinLock[1] & 8) != 0);
        }
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 6u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          v24 = 10;
LABEL_38:
          LODWORD(v25) = v9;
          WPP_SF_Dd(
            v23->Logger,
            v24,
            (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
            -84215045 * (SpinLock - TimerTable),
            v25);
        }
      }
    }
  }
LABEL_25:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
