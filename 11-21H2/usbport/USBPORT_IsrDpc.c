/*
 * XREFs of USBPORT_IsrDpc @ 0x1C0016FA0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001320 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0004520 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00084A0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_WmiLogEvent @ 0x1C002D2A4 (USBPORT_WmiLogEvent.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BAC0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_IsrDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v5; // r15d
  ULONG_PTR v6; // rbx
  signed __int32 v7; // edx
  __int64 v8; // r8
  signed __int32 v9; // edx
  __int64 v10; // rcx
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 (__fastcall *v15)(_QWORD, __int64); // rax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  ULONG_PTR v19; // rdi
  ULONG_PTR v20; // rsi
  KIRQL v21; // al
  KIRQL v22; // r13
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r9d
  BOOLEAN v26; // r12
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  BOOLEAN inserted; // al
  int *v35; // rdi
  int v36; // r8d
  const wchar_t *v37; // r9
  const wchar_t *v38; // rcx
  __int64 v39; // rax
  int v40; // ecx
  unsigned __int16 v41; // dx
  char v42; // [rsp+28h] [rbp-A0h]
  int v43[4]; // [rsp+40h] [rbp-88h] BYREF
  int v44[4]; // [rsp+50h] [rbp-78h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+60h] [rbp-68h] BYREF
  __int64 v46; // [rsp+68h] [rbp-60h]
  __int64 v47; // [rsp+70h] [rbp-58h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+78h] [rbp-50h] BYREF

  TimeStampInMicroSeconds = 0LL;
  v46 = 0LL;
  v5 = 0;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = DeferredContext[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1884), 1u);
  v8 = DeferredContext[8];
  v9 = v7 + 1;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 726680681;
    *(_QWORD *)(v10 + 8) = DeferredContext;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = v9;
  }
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x100) != 0 )
  {
    *(GUID *)v43 = GUID_USB_PERFORMANCE_TRACING;
    USBPORT_WmiLogEvent(136, (int)v43, (int)DeferredContext, 0, "USBPORT DPC running ...", v42);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 2336));
  v11 = (KSPIN_LOCK *)(v6 + 2336);
  if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(v11);
    USBPORT_ProcessNeoStateChangeList((__int64)DeferredContext);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(v11);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 4784));
    v13 = MEMORY[0xFFFFF78000000320];
    v14 = DeferredContext[8];
    if ( *(_QWORD *)(v14 + 40) )
    {
      v12 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_QWORD *)(v12 + 16) = (unsigned int)v13;
      *(_QWORD *)(v12 + 24) = SHIDWORD(v13);
      *(_DWORD *)v12 = 1802257513;
      *(_QWORD *)(v12 + 8) = DeferredContext;
    }
    v15 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v6 + 1096) + 720LL);
    if ( v15 )
    {
      LOBYTE(v12) = (*(_DWORD *)(v6 + 1328) & 4) != 0;
      v5 = v15(*(_QWORD *)(v6 + 1088), v12);
    }
    if ( (v5 & 1) != 0 || (v5 & 2) != 0 )
      *(_DWORD *)(v6 + 1328) &= ~0x400u;
    v16 = MEMORY[0xFFFFF78000000320];
    v17 = DeferredContext[8];
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_QWORD *)(v18 + 8) = v5;
      *(_QWORD *)(v18 + 16) = (unsigned int)v16;
      *(_QWORD *)(v18 + 24) = SHIDWORD(v16);
      *(_DWORD *)v18 = 1802847337;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 4784));
    USBPORT_ProcessNeoStateChangeList((__int64)DeferredContext);
    if ( (v5 & 1) != 0 || (v5 & 2) != 0 )
      USBPORT_Ev_Rh_IntrEp_Invalidate((__int64)DeferredContext);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 4372));
  v19 = DeferredContext[8];
  v20 = v6 + 2544;
  if ( *(_DWORD *)v19 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4608));
  *(_DWORD *)(v19 + 4616) = 1;
  v22 = v21;
  if ( v6 != -2544LL )
    *(_DWORD *)(v6 + 2840) = 1;
  if ( *(_DWORD *)(v6 + 2560) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v6 + 2544, 0x63706458uLL, 0LL);
  v23 = DeferredContext[8];
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 828994392;
    *(_QWORD *)(v24 + 8) = v20;
    *(_QWORD *)(v24 + 16) = 0LL;
    *(_QWORD *)(v24 + 24) = 0LL;
  }
  v25 = *(_DWORD *)(v6 + 2860);
  if ( v25 != 1 )
  {
    if ( v25 != 2 )
    {
      if ( v25 == 3 )
      {
        v25 = 4;
      }
      else if ( v25 <= 3 || v25 > 5 && v25 != 7 )
      {
        goto LABEL_31;
      }
    }
    USBPORT_Xdpc_iSetState((__int64)DeferredContext, v6 + 2544, 7, v25);
    goto LABEL_31;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
    && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    inserted = KeInsertQueueDpc((PRKDPC)(v6 + 2632), 0LL, 0LL);
    v35 = (int *)DeferredContext[8];
    v26 = inserted;
    USBPORT_AssertSig((ULONG_PTR)v35, *v35, 0x4F444648u);
    ++v35[1520];
  }
  else
  {
    v26 = KeInsertQueueDpc((PRKDPC)(v6 + 2568), 0LL, 0LL);
  }
  if ( v26 )
  {
    v27 = DeferredContext[8];
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 812929912;
      *(_QWORD *)(v28 + 8) = v20;
      *(_QWORD *)(v28 + 16) = 7LL;
      *(_QWORD *)(v28 + 24) = 2LL;
    }
    v29 = ((unsigned __int8)*(_DWORD *)(v6 + 2864) + 1) & 7;
    *(_DWORD *)(v6 + 2864) = v29;
    v29 *= 2LL;
    *(_DWORD *)(v20 + 8 * v29 + 324) = 7;
    *(_DWORD *)(v20 + 8 * v29 + 328) = *(_DWORD *)(v6 + 2860);
    *(_DWORD *)(v20 + 8 * v29 + 332) = 2;
    *(_DWORD *)(v6 + 2860) = 2;
  }
  else
  {
    USBPORT_Xdpc_iSetState((__int64)DeferredContext, v6 + 2544, 9, 4);
  }
LABEL_31:
  *(_DWORD *)(v6 + 2840) = 0;
  v30 = DeferredContext[8];
  if ( *(_DWORD *)v30 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeferredContext[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v30 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v30 + 4608), v22);
  v31 = MEMORY[0xFFFFF78000000320];
  v32 = DeferredContext[8];
  if ( *(_QWORD *)(v32 + 40) )
  {
    v33 = *(_QWORD *)(v32 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
    *(_QWORD *)(v33 + 16) = (unsigned int)v31;
    *(_QWORD *)(v33 + 24) = SHIDWORD(v31);
    *(_DWORD *)v33 = 760235113;
    *(_QWORD *)(v33 + 8) = 0LL;
  }
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x100) != 0 )
  {
    *(GUID *)v44 = GUID_USB_PERFORMANCE_TRACING;
    USBPORT_WmiLogEvent(137, (int)v44, (int)DeferredContext, v5, "USBPORT DPC Completing", v42);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 1884));
  if ( _InterlockedDecrement((volatile signed __int32 *)(v6 + 1880)) == -1 )
    USBPORT_Core_DecIoRequestCount((__int64)DeferredContext, (__int64 *)(v6 + 5840), 1);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v46 = USBPort_GetTimeStampInMicroSeconds();
    v37 = L"ISRDPC";
    v47 = v46 - TimeStampInMicroSeconds;
    v38 = L"ISRDPC";
    v39 = 0x7FFFLL;
    do
    {
      if ( !*v38 )
        break;
      ++v38;
      --v39;
    }
    while ( v39 );
    v40 = -1073741811;
    if ( v39 )
    {
      v40 = 0;
      v41 = -2 - 2 * v39;
    }
    else
    {
      LODWORD(v37) = 0;
      v41 = 0;
    }
    if ( v40 >= 0 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v36,
        (_DWORD)v37,
        v41);
  }
}
