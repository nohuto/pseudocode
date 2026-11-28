/*
 * XREFs of TcpDisconnectTcb @ 0x1C002FAE8
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C002FAB0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C013D420 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002234 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CA0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     TcpDisconnectTcbComplete @ 0x1C0086858 (TcpDisconnectTcbComplete.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0096178 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C00BF7D0 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C014507C (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0146B64 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pxz_EtwWriteTransfer @ 0x1C01475C0 (McTemplateK0pxz_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0147924 (McTemplateK0qqqp_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpDisconnectTcb(__int64 SpinLock, __int64 a2, char a3)
{
  int v3; // ebx
  int v7; // edx
  __int64 v8; // rdx
  unsigned int v9; // esi
  __int16 v10; // cx
  __int64 v11; // r9
  int v12; // r8d
  __int64 v13; // r12
  KSPIN_LOCK v14; // rsi
  int v15; // r15d
  int v16; // ecx
  __int64 Pool2; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  KIRQL v20; // al
  int v21; // r9d
  int v22; // r14d
  int v23; // eax
  KSPIN_LOCK v24; // rbx
  KSPIN_LOCK *v25; // r14
  char v27; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  KIRQL NewIrqla; // [rsp+70h] [rbp-90h]
  _QWORD v30[15]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-8h]
  _QWORD v33[2]; // [rsp+100h] [rbp+0h] BYREF

  v3 = 0;
  v30[0] = 0LL;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *(_DWORD *)(SpinLock + 108) == 2 )
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 814) < 0) && (byte_1C0221741 & 0x20) != 0 )
    {
      v32 = 0LL;
      v31 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)&v31,
        SpinLock,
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
    TcpShutdownTcb((unsigned int *)SpinLock, -1073741536, 0, 18);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    goto LABEL_8;
  }
  v10 = *(_WORD *)(SpinLock + 814);
  if ( (v10 & 8) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 814) < 0) && (byte_1C0221743 & 0x10) != 0 )
    {
      v32 = 0LL;
      v31 = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)&v31,
        SpinLock,
        1,
        a2);
    }
    goto LABEL_8;
  }
  if ( a3 && (*(_DWORD *)(SpinLock + 120) & 2) != 0 )
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) && (byte_1C0221741 & 0x20) != 0 )
    {
      v32 = 0LL;
      v31 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)&v31,
        SpinLock,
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
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
LABEL_8:
    v9 = -1073741436;
    goto LABEL_88;
  }
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) && (byte_1C0221741 & 0x20) != 0 )
  {
    v11 = *(_QWORD *)(a2 + 40);
    v32 = 0LL;
    v31 = SpinLock;
    McTemplateK0pxz_EtwWriteTransfer((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v7, (unsigned int)&v31, v11);
  }
  if ( *(_QWORD *)(SpinLock + 688) )
    goto LABEL_22;
  if ( *(_QWORD *)(SpinLock + 32) )
  {
    TcpTcbSignalNotificationChannelEvent(SpinLock, 1u, 0, 0);
    LOBYTE(v12) = 1;
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0, v12, 0, 0LL);
  }
  HIDWORD(v13) = 0;
  if ( (*(_DWORD *)(SpinLock + 816) & 0x400) != 0 && !a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
    v14 = *(_QWORD *)(SpinLock + 912);
    v15 = 0;
    if ( (*(_DWORD *)(v14 + 48) & 0x200) == 0 )
      v15 = InitializeEndpointContextFromParentContext(*(PKSPIN_LOCK *)(SpinLock + 912));
    if ( v15 >= 0 )
      v3 = WfpStreamInspectDisconnect(v14, a2, v30);
    if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
    {
      v33[1] = 0LL;
      v33[0] = SpinLock;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v33,
        SpinLock,
        v14,
        1,
        v3,
        v15);
    }
    if ( v3 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( v3 == 2 )
      {
        v9 = 259;
      }
      else
      {
        TcpDereferenceTcb(SpinLock);
        v9 = -1073741790;
      }
      goto LABEL_88;
    }
    if ( !*(_DWORD *)(SpinLock + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(SpinLock);
  }
  v16 = *(_DWORD *)(SpinLock + 108);
  if ( ((v16 - 3) & 0xFFFFFFFA) != 0 || v16 == 8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    if ( (*(_DWORD *)(SpinLock + 116) & 0x200) != 0 )
      v9 = -1073741299;
    else
      v9 = (*(_DWORD *)(SpinLock + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
    goto LABEL_88;
  }
  Pool2 = ExAllocatePool2(64LL, 40LL, 1380213588LL);
  *(_QWORD *)(SpinLock + 688) = Pool2;
  if ( !Pool2 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    v9 = -1073741801;
    goto LABEL_88;
  }
  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = 259;
  LODWORD(v18) = 192 * v13;
  --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 128LL) + 192 * v13 + 16);
  **(_QWORD **)(SpinLock + 688) = *(_QWORD *)a2;
  *(_QWORD *)(*(_QWORD *)(SpinLock + 688) + 8LL) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(*(_QWORD *)(SpinLock + 688) + 20LL) = 259;
  *(_DWORD *)(*(_QWORD *)(SpinLock + 688) + 16LL) = 1;
  v19 = *(_QWORD *)(a2 + 48);
  if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v18 = v19 / -10000;
    *(_DWORD *)(*(_QWORD *)(SpinLock + 688) + 32LL) = v19 / -10000;
  }
  if ( *(_QWORD *)(a2 + 40) )
  {
    memset(&v30[3], 0, 0x58uLL);
    ++*(_DWORD *)(*(_QWORD *)(SpinLock + 688) + 16LL);
    v30[3] = TcpDisconnectTcbSendRequestComplete;
    v30[5] = *(_QWORD *)(SpinLock + 688);
    v30[7] = *(_QWORD *)(a2 + 24);
    LODWORD(v30[8]) = *(_DWORD *)(a2 + 32);
    v30[9] = *(_QWORD *)(a2 + 40);
    if ( (int)TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock, 0, 1) < 0 )
    {
      TcpDisconnectTcbSendRequestComplete((PVOID)v30[5]);
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      NewIrqla = v20;
      if ( *(_QWORD *)(SpinLock + 688) )
      {
        TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
        v20 = NewIrqla;
      }
      LOBYTE(v18) = v20;
      goto LABEL_59;
    }
    LOBYTE(v18) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    NewIrql = v18;
    if ( (*(_DWORD *)(SpinLock + 120) & 2) != 0 )
    {
LABEL_59:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v18);
      goto LABEL_88;
    }
    LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  }
  v21 = *(_DWORD *)(SpinLock + 108);
  if ( (unsigned int)(v21 - 3) <= 1 )
  {
    v22 = 5;
    if ( !dword_1C021A774 || TcpipTraceFiltersExist && *(char *)(SpinLock + 814) >= 0 || (byte_1C0221741 & 0x40) == 0 )
      goto LABEL_74;
    goto LABEL_73;
  }
  if ( v21 == 7 )
  {
    v22 = 9;
    if ( !dword_1C021A774 || TcpipTraceFiltersExist && *(char *)(SpinLock + 814) >= 0 || (byte_1C0221741 & 0x40) == 0 )
      goto LABEL_74;
    v21 = 7;
LABEL_73:
    v27 = *(_DWORD *)(SpinLock + 132);
    v32 = 0LL;
    v31 = SpinLock;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v18,
      (unsigned int)&v31,
      v21,
      v22,
      v27,
      SpinLock);
LABEL_74:
    *(_DWORD *)(SpinLock + 108) = v22;
    KeQuerySystemTimePrecise(SpinLock + 896);
  }
  v23 = *(_DWORD *)(SpinLock + 116);
  if ( (v23 & 0x200000) != 0 )
  {
    **(_BYTE **)(SpinLock + 560) |= 8u;
LABEL_79:
    LOBYTE(v18) = NewIrql;
    goto LABEL_59;
  }
  if ( (v23 & 0x400000) != 0 )
  {
    ***(_BYTE ***)(SpinLock + 664) |= 8u;
    goto LABEL_79;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v24 = MEMORY[0xFFFFF78000000008];
    v25 = &TimerTable[51 * (unsigned int)v13];
    if ( MEMORY[0xFFFFF78000000008] != v25[3] )
    {
      v25[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * (unsigned int)v13],
                 MEMORY[0xFFFFF78000000008]);
      v25[3] = v24;
    }
  }
  else
  {
    TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  TcpTcbSend((PKSPIN_LOCK)SpinLock);
LABEL_88:
  if ( v30[0] )
  {
    LOBYTE(v8) = 1;
    NetioDereferenceNetBufferList(v30[0], v8);
  }
  return v9;
}
