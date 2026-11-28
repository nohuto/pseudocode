/*
 * XREFs of USBPORT_SimulateInterruptDpc @ 0x1C0017C90
 * Callers:
 *     USBPORT_SimulateInterruptDpcHighRes @ 0x1C0017C70 (USBPORT_SimulateInterruptDpcHighRes.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BAC0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SimulateInterruptDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbx
  KSPIN_LOCK *v8; // rsi
  KIRQL v9; // al
  _QWORD *v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  struct _KEVENT *v13; // rbp
  __int64 v14; // rbx
  KIRQL v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  int v18; // ecx
  int v19; // r8d
  const wchar_t *v20; // r9
  const wchar_t *v21; // rcx
  __int64 v22; // rax
  int v23; // ecx
  unsigned __int16 v24; // dx
  __int64 TimeStampInMicroSeconds; // [rsp+48h] [rbp-50h] BYREF
  __int64 v26; // [rsp+50h] [rbp-48h]
  __int64 v27; // [rsp+58h] [rbp-40h]

  TimeStampInMicroSeconds = 0LL;
  v26 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v5 = DeferredContext[8];
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v5 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v5 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 1880));
  }
  v6 = _InterlockedExchange64((volatile __int64 *)(v5 + 5232), 0LL);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  v8 = (KSPIN_LOCK *)(v7 + 512);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 512));
  v10 = (_QWORD *)(v7 + 528);
  v11 = (_QWORD *)*v10;
  if ( (_QWORD *)*v10 != v10 )
  {
    while ( 1 )
    {
      v12 = v11[4];
      if ( v12 == v6 )
      {
        if ( v12 )
          break;
      }
      v11 = (_QWORD *)*v11;
      if ( v11 == v10 )
        goto LABEL_11;
    }
    v11[4] = 0LL;
    *((_BYTE *)v11 + 49) = 1;
  }
LABEL_11:
  KeReleaseSpinLock(v8, v9);
  v13 = 0LL;
  v14 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 512));
  if ( v6 == v14 + 552 )
  {
    --*(_DWORD *)(v14 + 544);
  }
  else
  {
    v16 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v17 = *(_QWORD **)(v6 + 8), *v17 != v6) )
      __fastfail(3u);
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    *(_QWORD *)v6 = 0LL;
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  v18 = *(_DWORD *)(v14 + 520) - 1;
  *(_DWORD *)(v14 + 520) = v18;
  if ( *(_DWORD *)(v6 + 28) == 1836348225 && --*(_DWORD *)(v14 + 524) == -1 )
  {
    KeSetEvent((PRKEVENT)(v14 + 776), 1, 0);
    v18 = *(_DWORD *)(v14 + 520);
  }
  if ( !v18 )
    KeSetEvent((PRKEVENT)(v14 + 664), 1, 0);
  if ( *(_QWORD *)(v14 + 528) == v14 + 528 )
    v13 = (struct _KEVENT *)(v14 + 744);
  if ( *(_BYTE *)(v6 + 48) )
  {
    ExFreePoolWithTag((PVOID)v6, 0);
  }
  else if ( v6 != v14 + 552 )
  {
    *(_OWORD *)v6 = 0LL;
    *(_OWORD *)(v6 + 16) = 0LL;
    *(_OWORD *)(v6 + 32) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 512), v15);
  if ( v13 )
    KeSetEvent(v13, 1, 0);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v26 = USBPort_GetTimeStampInMicroSeconds();
    v20 = L"SIMULATEDPC";
    v27 = v26 - TimeStampInMicroSeconds;
    v21 = L"SIMULATEDPC";
    v22 = 0x7FFFLL;
    do
    {
      if ( !*v21 )
        break;
      ++v21;
      --v22;
    }
    while ( v22 );
    v23 = -1073741811;
    if ( v22 )
    {
      v23 = 0;
      v24 = -2 - 2 * v22;
    }
    else
    {
      LODWORD(v20) = 0;
      v24 = 0;
    }
    if ( v23 >= 0 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v19,
        (_DWORD)v20,
        v24);
  }
}
