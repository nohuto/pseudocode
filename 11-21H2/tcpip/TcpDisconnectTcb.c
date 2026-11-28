/*
 * XREFs of TcpDisconnectTcb @ 0x1C0045858
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0045820 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C01296C0 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001C08 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001DBC (TcpTcbSignalNotificationChannelEvent.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C0089BBC (TcpDisconnectTcbComplete.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C00B50B0 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C012DE38 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C012E5A4 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pxz_EtwWriteTransfer @ 0x1C013540C (McTemplateK0pxz_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpDisconnectTcb(LARGE_INTEGER SpinLock, __int64 a2, char a3)
{
  __int64 v3; // r15
  int v4; // ebx
  unsigned __int16 v8; // r12
  int v9; // edx
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int16 v12; // cx
  __int64 v13; // r9
  KSPIN_LOCK v14; // rsi
  int v15; // ecx
  __int64 Pool2; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  KIRQL v19; // al
  int v20; // r9d
  int v21; // r14d
  int v22; // eax
  unsigned __int64 v23; // rcx
  KSPIN_LOCK v24; // rbx
  KSPIN_LOCK *v25; // r14
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER v27; // r9
  __int64 v28; // r10
  LARGE_INTEGER v29; // r8
  unsigned __int64 v30; // rcx
  unsigned __int16 v31; // ax
  char v33; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql[8]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v35[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v36[12]; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v38; // [rsp+F8h] [rbp-8h]
  _QWORD v39[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v40[2]; // [rsp+110h] [rbp+10h] BYREF

  v4 = 0;
  v35[0] = 0LL;
  v8 = 2;
  NewIrql[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock.QuadPart);
  if ( *(_DWORD *)(SpinLock.QuadPart + 108) == 2 )
  {
    if ( dword_1C02117B4
      && (!TcpipTraceFiltersExist || *(char *)(SpinLock.QuadPart + 710) < 0)
      && (byte_1C0219081 & 0x20) != 0 )
    {
      v38 = 0LL;
      PerformanceFrequency = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)&PerformanceFrequency,
        SpinLock.LowPart,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0);
    }
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock.QuadPart);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, NewIrql[0]);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock.QuadPart);
    goto LABEL_8;
  }
  v12 = *(_WORD *)(SpinLock.QuadPart + 710);
  if ( (v12 & 8) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, NewIrql[0]);
    if ( dword_1C02117B4
      && (!TcpipTraceFiltersExist || *(char *)(SpinLock.QuadPart + 710) < 0)
      && (byte_1C0219083 & 0x10) != 0 )
    {
      v38 = 0LL;
      PerformanceFrequency = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)&PerformanceFrequency,
        SpinLock.LowPart,
        1,
        a2);
    }
    goto LABEL_8;
  }
  if ( a3 && (*(_BYTE *)(SpinLock.QuadPart + 120) & 2) != 0 )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (v12 & 0x80u) != 0) && (byte_1C0219081 & 0x20) != 0 )
    {
      v38 = 0LL;
      PerformanceFrequency = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)&PerformanceFrequency,
        SpinLock.LowPart,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0);
    }
LABEL_22:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, NewIrql[0]);
LABEL_8:
    v11 = -1073741436;
    goto LABEL_96;
  }
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (v12 & 0x80u) != 0) && (byte_1C0219081 & 0x20) != 0 )
  {
    v13 = *(_QWORD *)(a2 + 40);
    v38 = 0LL;
    PerformanceFrequency = SpinLock;
    McTemplateK0pxz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v9,
      (unsigned int)&PerformanceFrequency,
      v13);
  }
  if ( *(_QWORD *)(SpinLock.QuadPart + 584) )
    goto LABEL_22;
  if ( *(_QWORD *)(SpinLock.QuadPart + 32) )
  {
    TcpTcbSignalNotificationChannelEvent(SpinLock.QuadPart, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock.QuadPart, 0LL, 1, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(SpinLock.QuadPart + 712) & 0x400) != 0 && !a3 )
  {
    _InterlockedAdd((volatile signed __int32 *)(SpinLock.QuadPart + 104), 1u);
    v14 = *(_QWORD *)(SpinLock.QuadPart + 808);
    v3 = 0LL;
    if ( (*(_DWORD *)(v14 + 48) & 0x200) == 0 )
      v3 = InitializeEndpointContextFromParentContext(*(char **)(SpinLock.QuadPart + 808));
    if ( (int)v3 >= 0 )
      v4 = WfpStreamInspectDisconnect(v14, a2, v35);
    if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
    {
      v40[1] = 0LL;
      v40[0] = SpinLock.QuadPart;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v40,
        SpinLock.LowPart,
        v14,
        1,
        v4,
        v3);
    }
    if ( v4 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, NewIrql[0]);
      if ( v4 == 2 )
      {
        v11 = 259;
      }
      else
      {
        ((void (__fastcall *)(_QWORD))TcpDereferenceTcb)((LARGE_INTEGER)SpinLock.QuadPart);
        v11 = -1073741790;
      }
      goto LABEL_96;
    }
    if ( !*(_DWORD *)(SpinLock.QuadPart + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock.QuadPart + 104), 0xFFFFFFFF) == 1 )
      ((void (__fastcall *)(_QWORD))TcpCleanupTcb)((LARGE_INTEGER)SpinLock.QuadPart);
  }
  v15 = *(_DWORD *)(SpinLock.QuadPart + 108);
  if ( ((v15 - 3) & 0xFFFFFFFA) != 0 || v15 == 8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, NewIrql[0]);
    if ( (*(_DWORD *)(SpinLock.QuadPart + 116) & 0x200) != 0 )
      v11 = -1073741299;
    else
      v11 = (*(_DWORD *)(SpinLock.QuadPart + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
    goto LABEL_96;
  }
  Pool2 = ExAllocatePool2(64LL, 40LL, 1380213588LL);
  *(_QWORD *)(SpinLock.QuadPart + 584) = Pool2;
  if ( !Pool2 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, NewIrql[0]);
    v11 = -1073741801;
    goto LABEL_96;
  }
  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = 259;
  LODWORD(v17) = 192 * v3;
  --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock.QuadPart + 16) + 128LL) + 192 * v3 + 16);
  **(_QWORD **)(SpinLock.QuadPart + 584) = *(_QWORD *)a2;
  *(_QWORD *)(*(_QWORD *)(SpinLock.QuadPart + 584) + 8LL) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(*(_QWORD *)(SpinLock.QuadPart + 584) + 20LL) = 259;
  *(_DWORD *)(*(_QWORD *)(SpinLock.QuadPart + 584) + 16LL) = 1;
  v18 = *(_QWORD *)(a2 + 48);
  if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v17 = v18 / -10000;
    *(_DWORD *)(*(_QWORD *)(SpinLock.QuadPart + 584) + 32LL) = v18 / -10000;
  }
  if ( *(_QWORD *)(a2 + 40) )
  {
    memset(v36, 0, 0x58uLL);
    ++*(_DWORD *)(*(_QWORD *)(SpinLock.QuadPart + 584) + 16LL);
    v36[0] = TcpDisconnectTcbSendRequestComplete;
    v36[2] = *(_QWORD *)(SpinLock.QuadPart + 584);
    v36[4] = *(_QWORD *)(a2 + 24);
    LODWORD(v36[5]) = *(_DWORD *)(a2 + 32);
    v36[6] = *(_QWORD *)(a2 + 40);
    if ( (int)TcpEnqueueTcbSend(SpinLock, (__int64)v36, a3, (LARGE_INTEGER)NewIrql, 0, 1) < 0 )
    {
      TcpDisconnectTcbSendRequestComplete((PVOID)v36[2]);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock.QuadPart);
      NewIrql[0] = v19;
      if ( *(_QWORD *)(SpinLock.QuadPart + 584) )
      {
        TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock.QuadPart);
        v19 = NewIrql[0];
      }
      LOBYTE(v17) = v19;
      goto LABEL_59;
    }
    LOBYTE(v17) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock.QuadPart);
    NewIrql[0] = v17;
    if ( (*(_BYTE *)(SpinLock.QuadPart + 120) & 2) != 0 )
    {
LABEL_59:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, v17);
      goto LABEL_96;
    }
    LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  }
  v20 = *(_DWORD *)(SpinLock.QuadPart + 108);
  if ( (unsigned int)(v20 - 3) <= 1 )
  {
    v21 = 5;
    if ( !dword_1C02117B4
      || TcpipTraceFiltersExist && *(char *)(SpinLock.QuadPart + 710) >= 0
      || (byte_1C0219081 & 0x40) == 0 )
    {
      goto LABEL_74;
    }
    goto LABEL_73;
  }
  if ( v20 == 7 )
  {
    v21 = 9;
    if ( !dword_1C02117B4
      || TcpipTraceFiltersExist && *(char *)(SpinLock.QuadPart + 710) >= 0
      || (byte_1C0219081 & 0x40) == 0 )
    {
      goto LABEL_74;
    }
    v20 = 7;
LABEL_73:
    v33 = *(_DWORD *)(SpinLock.QuadPart + 128);
    v39[1] = 0LL;
    v39[0] = SpinLock.QuadPart;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v17,
      (unsigned int)v39,
      v20,
      v21,
      v33,
      SpinLock.QuadPart);
LABEL_74:
    *(_DWORD *)(SpinLock.QuadPart + 108) = v21;
    KeQuerySystemTimePrecise(SpinLock.QuadPart + 792);
  }
  v22 = *(_DWORD *)(SpinLock.QuadPart + 116);
  if ( (v22 & 0x200000) != 0 )
  {
    **(_BYTE **)(SpinLock.QuadPart + 456) |= 8u;
LABEL_79:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock.QuadPart, NewIrql[0]);
    goto LABEL_96;
  }
  if ( (v22 & 0x400000) != 0 )
  {
    ***(_BYTE ***)(SpinLock.QuadPart + 560) |= 8u;
    goto LABEL_79;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v24 = MEMORY[0xFFFFF78000000008];
    v25 = &TimerTable[51 * (unsigned int)v3];
    if ( MEMORY[0xFFFFF78000000008] != v25[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v26 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v27 = PerformanceFrequency;
      v28 = *((unsigned __int16 *)v25 + 16);
      v29 = v26;
      v30 = (((1000000 * HIDWORD(v26.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v26.LowPart)
          / PerformanceFrequency.QuadPart
          + ((1000000 * HIDWORD(v26.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      if ( (_WORD)v28 )
        v8 = v28 - 1;
      if ( (__int64)(v25[v8 + 5] - v26.QuadPart) > 0 )
        v29.QuadPart = v25[v8 + 5];
      v25[v28 + 5] = v29.QuadPart;
      if ( (__int64)(v25[v8 + 11] - v30) <= 0 )
      {
        v25[v28 + 11] = v30;
      }
      else
      {
        v25[v28 + 11] = v25[v8 + 11];
        v30 = v25[v8 + 11];
      }
      v25[v28 + 8] = v27.QuadPart;
      v25[v28 + 14] = v24;
      v31 = *((_WORD *)v25 + 16) + 1;
      v25[2] = v30;
      v25[3] = v24;
      *((_WORD *)v25 + 16) = v31 % 3u;
    }
    v23 = v25[2];
  }
  else
  {
    v23 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  TcpTcbSend((PKSPIN_LOCK)SpinLock.QuadPart, NewIrql[0], v3, v23 / 0x3E8);
LABEL_96:
  if ( v35[0] )
  {
    LOBYTE(v10) = 1;
    NetioDereferenceNetBufferList(v35[0], v10);
  }
  return v11;
}
