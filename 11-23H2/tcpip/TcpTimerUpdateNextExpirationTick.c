/*
 * XREFs of TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C
 * Callers:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartRcvBufTuningTimer @ 0x1C0004C2C (TcpStartRcvBufTuningTimer.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00058D0 (TcpSatisfyReceiveRequests.c)
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpDeferExecution @ 0x1C00BF834 (TcpDeferExecution.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C014CF9C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

void __fastcall TcpTimerUpdateNextExpirationTick(PKSPIN_LOCK SpinLock, int a2)
{
  __int64 v2; // rdi
  char v4; // r15
  int v5; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rbp
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  __int16 v11; // ax
  __int16 v12; // ax
  int v13; // ecx
  KSPIN_LOCK v14; // r14
  int v15; // ecx
  __int64 v16; // rdi
  KSPIN_LOCK v17; // rax
  LARGE_INTEGER v18; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v20; // zf
  LONG v21; // r8d
  int v22; // r8d
  PDEVICE_OBJECT v23; // rcx
  int v24; // ecx
  __int64 v25; // rdx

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
      v7 = MEMORY[0xFFFFF78000000008];
      v8 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v8[3] )
      {
        v8[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
        v8[3] = v7;
      }
      v9 = v8[2];
    }
    else
    {
      v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v10 = v9 / 0x3E8;
    if ( !v4 )
    {
      if ( !(_DWORD)v2
        || 10000 * (v2 - (unsigned int)v10) >= (__int64)(SpinLock[19] - SpinLock[20] - KeQueryUnbiasedInterruptTime()) )
      {
        goto LABEL_25;
      }
      ++*((_DWORD *)SpinLock + 42);
    }
    v11 = *((_WORD *)SpinLock + 4);
    if ( (v11 & 2) == 0 )
    {
      if ( (v11 & 4) != 0 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v25 = 11LL;
          goto LABEL_38;
        }
      }
      else
      {
        v12 = v11 | 4;
        v13 = v10 + 10;
        *((_WORD *)SpinLock + 4) = v12;
        *((_DWORD *)SpinLock + 86) = v10 + 10;
        if ( (_DWORD)v10 == -10 )
        {
          *((_DWORD *)SpinLock + 86) = 1;
          v13 = 1;
        }
        v14 = SpinLock[18];
        if ( (v12 & 1) != 0 )
          *((_WORD *)SpinLock + 4) = v12 & 0xFFFE;
        v15 = v13 - v10;
        if ( v15 <= 0 )
          v16 = 1LL;
        else
          v16 = 10000LL * v15;
        v17 = v16 + MEMORY[0xFFFFF78000000008];
        v18.QuadPart = -v16;
        SpinLock[20] = v18.QuadPart;
        SpinLock[18] = v17;
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v20 = (SpinLock[1] & 8) == 0;
        SpinLock[19] = UnbiasedInterruptTime;
        v21 = 1;
        if ( v20 )
          v21 = 100;
        KeSetTimerEx((PKTIMER)(SpinLock + 31), v18, v21, (PKDPC)(SpinLock + 23));
        if ( byte_1C0222706 < 0 )
        {
          v24 = HIDWORD(KeGetPcr()[1].LockArray);
          McTemplateK0qqqqqxxiq_EtwWriteTransfer(
            v24,
            -84215045 * (SpinLock - TimerTable),
            v22,
            1,
            v24,
            -5 * (SpinLock - TimerTable),
            v10,
            *((_DWORD *)SpinLock + 86),
            v14,
            SpinLock[18],
            v18.QuadPart,
            (SpinLock[1] & 8) != 0);
        }
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v25 = 10LL;
LABEL_38:
          WPP_SF_Dd(
            *((_QWORD *)v23 + 3),
            v25,
            &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
            0xFAFAFAFAFAFAFAFBuLL * (SpinLock - TimerTable),
            v10);
        }
      }
    }
  }
LABEL_25:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
