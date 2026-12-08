/*
 * XREFs of TcpDisconnectTcb
 * Callers:
 *     InetInspectInjectDisconnect
 *     TcpTlConnectionDisconnectCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pxz_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     memset
 *     TcpCleanupTcb
 *     TcpCloseTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDereferenceTcb
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTcbSendRequestComplete
 *     TcpEnqueueTcbSend
 *     TcpScheduleNotificationChannelWorkItemTcb
 *     TcpShutdownTcb
 *     TcpTcbSend
 *     TcpTcbSignalNotificationChannelEvent
 */

__int64 __fastcall TcpDisconnectTcb(LARGE_INTEGER *SpinLock, __int64 a2, char a3)
{
  int v3; // ebx
  KIRQL v7; // al
  __int64 v8; // rdx
  bool v9; // zf
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int16 QuadPart_high; // cx
  __int64 v13; // r9
  const wchar_t *v14; // rax
  __int64 v15; // r12
  __int64 QuadPart; // rsi
  int v17; // r15d
  LONG HighPart; // ecx
  PVOID Pool2; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  int v23; // ebx
  KIRQL v24; // al
  LONG v25; // r9d
  LONG v26; // r14d
  LONG v27; // eax
  unsigned __int64 v28; // rcx
  KSPIN_LOCK *v29; // r14
  char v31[8]; // [rsp+28h] [rbp-D8h]
  char v32; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v35[12]; // [rsp+90h] [rbp-70h] BYREF
  GUID v36; // [rsp+F0h] [rbp-10h] BYREF
  GUID v37; // [rsp+100h] [rbp+0h] BYREF

  v3 = 0;
  v34[0] = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
  v9 = SpinLock[13].HighPart == 2;
  NewIrql[0] = v7;
  if ( v9 )
  {
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
      && (unk_1C0222701 & 0x20) != 0 )
    {
      *(_QWORD *)v36.Data4 = 0LL;
      *(_QWORD *)&v36.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_INJECT_FAILED,
        &v36,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
    }
    TcpShutdownTcb((PKSPIN_LOCK)&SpinLock->QuadPart, 0xC0000120, 0, 0x12u);
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0]);
    TcpCloseTcb((PKSPIN_LOCK)&SpinLock->QuadPart, 0LL);
    goto LABEL_8;
  }
  QuadPart_high = HIWORD(SpinLock[101].QuadPart);
  if ( (QuadPart_high & 8) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0]);
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
      && (unk_1C0222703 & 0x10) != 0 )
    {
      *(_QWORD *)v36.Data4 = 0LL;
      *(_QWORD *)&v36.Data1 = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_SILENTMODE, &v36, SpinLock, 1, a2);
    }
    goto LABEL_8;
  }
  if ( a3 && (SpinLock[15].LowPart & 2) != 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (QuadPart_high & 0x80u) != 0) && (unk_1C0222701 & 0x20) != 0 )
    {
      *(_QWORD *)v36.Data4 = 0LL;
      *(_QWORD *)&v36.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_INJECT_FAILED,
        &v36,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
    }
LABEL_22:
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0]);
LABEL_8:
    v11 = -1073741436;
    goto LABEL_91;
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (QuadPart_high & 0x80u) != 0) && (unk_1C0222701 & 0x20) != 0 )
  {
    v13 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)v36.Data4 = 0LL;
    v14 = L"injected";
    *(_QWORD *)&v36.Data1 = SpinLock;
    if ( !a3 )
    {
      v14 = L"issued";
    }
    *(_DWORD *)&v31[4] = HIDWORD(v14);
    McTemplateK0pxz_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v8, &v36, v13);
  }
  if ( SpinLock[86].QuadPart )
  {
    goto LABEL_22;
  }
  if ( SpinLock[4].QuadPart )
  {
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
  }
  HIDWORD(v15) = 0;
  if ( (SpinLock[102].LowPart & 0x400) != 0 && !a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&SpinLock[13]);
    QuadPart = SpinLock[114].QuadPart;
    v17 = 0;
    if ( (*(_DWORD *)(QuadPart + 48) & 0x200) == 0 )
    {
      v17 = InitializeEndpointContextFromParentContext(SpinLock[114].QuadPart);
    }
    if ( v17 >= 0 )
    {
      v3 = WfpStreamInspectDisconnect(QuadPart, a2, (__int64)v34);
    }
    if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
    {
      *(_QWORD *)v37.Data4 = 0LL;
      *(_DWORD *)v31 = 1;
      *(_QWORD *)&v37.Data1 = SpinLock;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        &v37,
        SpinLock,
        QuadPart,
        *(_QWORD *)v31,
        v3,
        v17);
    }
    if ( v3 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0]);
      if ( v3 == 2 )
      {
        v11 = 259;
      }
      else
      {
        TcpDereferenceTcb((__int64)SpinLock);
        v11 = -1073741790;
      }
      goto LABEL_91;
    }
    if ( !SpinLock[13].LowPart )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&SpinLock[13], 0xFFFFFFFF) == 1 )
    {
      TcpCleanupTcb((__int64)SpinLock);
    }
  }
  HighPart = SpinLock[13].HighPart;
  if ( ((HighPart - 3) & 0xFFFFFFFA) != 0 || HighPart == 8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0]);
    if ( (SpinLock[14].HighPart & 0x200) != 0 )
    {
      v11 = -1073741299;
    }
    else
    {
      v11 = (SpinLock[14].HighPart & 0x400) != 0 ? -1073741247 : -1073741436;
    }
    goto LABEL_91;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RDcT');
  SpinLock[86].QuadPart = (LONGLONG)Pool2;
  if ( !Pool2 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0]);
    v11 = -1073741801;
    goto LABEL_91;
  }
  LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = 259;
  v20 = 192 * v15;
  --*(_DWORD *)(*(_QWORD *)(SpinLock[2].QuadPart + 128) + 192 * v15 + 16);
  *(_QWORD *)SpinLock[86].QuadPart = *(_QWORD *)a2;
  *(_QWORD *)(SpinLock[86].QuadPart + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(SpinLock[86].QuadPart + 20) = 259;
  *(_DWORD *)(SpinLock[86].QuadPart + 16) = 1;
  v21 = *(_QWORD *)(a2 + 48);
  if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v20 = v21 / -10000;
    *(_DWORD *)(SpinLock[86].QuadPart + 32) = v21 / -10000;
  }
  if ( *(_QWORD *)(a2 + 40) )
  {
    memset(v35, 0, 0x58uLL);
    ++*(_DWORD *)(SpinLock[86].QuadPart + 16);
    v35[0] = TcpDisconnectTcbSendRequestComplete;
    v35[2] = SpinLock[86].QuadPart;
    v35[4] = *(_QWORD *)(a2 + 24);
    LODWORD(v35[5]) = *(_DWORD *)(a2 + 32);
    v35[6] = *(_QWORD *)(a2 + 40);
    v22 = TcpEnqueueTcbSend((PKSPIN_LOCK)&SpinLock->QuadPart, (__int64)v35, a3, (LARGE_INTEGER)NewIrql, 0, 1);
    v23 = v22;
    if ( v22 < 0 )
    {
      TcpDisconnectTcbSendRequestComplete((unsigned int *)v35[2], (unsigned int)v22, 0LL);
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
      v9 = SpinLock[86].QuadPart == 0;
      NewIrql[0] = v24;
      if ( !v9 )
      {
        TcpDisconnectTcbComplete((PKSPIN_LOCK)&SpinLock->QuadPart, v23);
        v24 = NewIrql[0];
      }
      LOBYTE(v20) = v24;
      goto LABEL_61;
    }
    LOBYTE(v20) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
    NewIrql[0] = v20;
    if ( (SpinLock[15].LowPart & 2) != 0 )
    {
LABEL_61:
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v20);
      goto LABEL_91;
    }
    LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
  }
  v25 = SpinLock[13].HighPart;
  if ( (unsigned int)(v25 - 3) <= 1 )
  {
    v26 = 5;
    if ( !dword_1C021B774
      || TcpipTraceFiltersExist && (SpinLock[101].QuadPart & 0x80000000000000LL) == 0
      || (unk_1C0222701 & 0x40) == 0 )
    {
      goto LABEL_76;
    }
    goto LABEL_75;
  }
  if ( v25 == 7 )
  {
    v26 = 9;
    if ( !dword_1C021B774
      || TcpipTraceFiltersExist && (SpinLock[101].QuadPart & 0x80000000000000LL) == 0
      || (unk_1C0222701 & 0x40) == 0 )
    {
      goto LABEL_76;
    }
    v25 = 7;
LABEL_75:
    v32 = SpinLock[16].HighPart;
    *(_QWORD *)v36.Data4 = 0LL;
    *(_QWORD *)&v36.Data1 = SpinLock;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v20, &v36, v25, v26, v32, (char)SpinLock);
LABEL_76:
    SpinLock[13].HighPart = v26;
    KeQuerySystemTimePrecise(SpinLock + 112);
  }
  v27 = SpinLock[14].HighPart;
  if ( (v27 & 0x200000) != 0 )
  {
    *(_BYTE *)SpinLock[70].QuadPart |= 8u;
LABEL_81:
    LOBYTE(v20) = NewIrql[0];
    goto LABEL_61;
  }
  if ( (v27 & 0x400000) != 0 )
  {
    **(_BYTE **)SpinLock[83].QuadPart |= 8u;
    goto LABEL_81;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v29 = &TimerTable[51 * (unsigned int)v15];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v29[3] )
    {
      v29[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * (unsigned int)v15],
                 *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      v29[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v28 = v29[2];
  }
  else
  {
    v28 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  TcpTcbSend((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0], v15, v28 / 0x3E8);
LABEL_91:
  if ( v34[0] )
  {
    LOBYTE(v10) = 1;
    NetioDereferenceNetBufferList(v34[0], v10);
  }
  return v11;
}
