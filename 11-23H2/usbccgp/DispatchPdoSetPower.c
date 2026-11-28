/*
 * XREFs of DispatchPdoSetPower @ 0x1C00059A0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     AllocateWorkerIfNeeded @ 0x1C00028DC (AllocateWorkerIfNeeded.c)
 *     SetPdoIdle @ 0x1C0002DC8 (SetPdoIdle.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E40 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UsbcReleaseRemoveLock @ 0x1C00043C0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     CancelFdoIdleIrp @ 0x1C0005590 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0006420 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C0006540 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0006670 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006720 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00067E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00068C0 (WPP_RECORDER_SF_qLL.c)
 *     StartIdleTimer @ 0x1C00069B0 (StartIdleTimer.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006B00 (WPP_RECORDER_SF_qL.c)
 *     UsbcAcquireRemoveLock @ 0x1C0006BE0 (UsbcAcquireRemoveLock.c)
 *     AllocateWorker @ 0x1C000CBE0 (AllocateWorker.c)
 *     ResumeIdleTimer @ 0x1C000D65C (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D914 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FCAC (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0013BC0 (WPP_RECORDER_SF_qD_ea_1C0013BC0.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0013CF0 (WPP_RECORDER_SF_qqd.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C00153C4 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C001551C (CheckParentWaitWake.c)
 *     StopIdleTimer @ 0x1C002AD80 (StopIdleTimer.c)
 */

__int64 __fastcall DispatchPdoSetPower(char *PeekContext, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbp
  int v7; // ecx
  int v8; // ebx
  int v9; // edx
  __int64 v10; // r12
  PIRP v11; // rax
  _IRP *v12; // rbx
  int v13; // eax
  char v14; // r12
  int v15; // edx
  unsigned int v16; // r15d
  KIRQL v17; // al
  char *v18; // rdi
  __int64 v19; // r9
  char v20; // al
  PIRP v21; // rax
  int v22; // edx
  int v23; // r8d
  volatile signed __int32 *v24; // r12
  int v25; // ecx
  int v26; // edx
  KIRQL v27; // al
  int v28; // edx
  int v29; // edx
  KIRQL v30; // r8
  NTSTATUS v31; // eax
  int v32; // edx
  _QWORD *v33; // rax
  _QWORD *v34; // rdx
  int v35; // edx
  int v36; // r8d
  int v37; // ecx
  _DEVICE_OBJECT *v38; // rcx
  int v40; // [rsp+A0h] [rbp+8h]
  char v41; // [rsp+A0h] [rbp+8h]
  KIRQL v42; // [rsp+A8h] [rbp+10h]

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *((_QWORD *)PeekContext + 29);
  v7 = *(_DWORD *)(v3 + 16);
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1376), a2, a3, 63);
    return 0;
  }
  if ( v7 != 1 )
    return *(unsigned int *)(a2 + 48);
  v9 = *(_DWORD *)(v3 + 24);
  if ( v9 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v5 + 1376),
        v9,
        3,
        64,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *((_QWORD *)PeekContext + 28),
        a2);
    }
    SetPdoIdle(v5, (__int64)PeekContext, 2, 0, 1);
    if ( *(_BYTE *)(v5 + 1370) )
    {
      v21 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      if ( v21 )
        CancelRemoteWakeNotificationIrp(PeekContext, v21);
    }
    v8 = 0;
    if ( *(_BYTE *)(v5 + 1384) == 1 )
    {
      v24 = (volatile signed __int32 *)(v5 + 896);
    }
    else
    {
      AcquireMutex((PVOID)(v5 + 904));
      v24 = (volatile signed __int32 *)(v5 + 896);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1376), v22, v23, 58);
      _InterlockedIncrement(v24);
      v25 = *(_DWORD *)(v5 + 856);
      v40 = v25;
      if ( ((v25 - 1) & 0xFFFFFFFD) == 0 )
      {
        *(_DWORD *)(v5 + 856) = 2;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v22) = 4;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(v5 + 1376),
            v22,
            7,
            59,
            (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
            *(_QWORD *)(v5 + 32),
            v25,
            2);
          v25 = v40;
        }
        if ( v25 == 1 )
          StopIdleTimer(v5);
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
    }
    v41 = 1;
    CancelFdoIdleIrp(v5, 1);
    if ( *(_DWORD *)(v5 + 4) == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v26) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v5 + 1376),
          v26,
          3,
          63,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          *(_QWORD *)(v5 + 32));
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v26) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v5 + 1376),
          v26,
          3,
          62,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          *(_QWORD *)(v5 + 32));
      }
      v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
      v42 = v27;
      if ( *(_DWORD *)(v5 + 336) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v27);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v29) = 4;
          WPP_RECORDER_SF_(
            *(_QWORD *)(v5 + 1376),
            v29,
            3,
            70,
            (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
        }
        goto LABEL_59;
      }
      *(_DWORD *)(v5 + 336) = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v28) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1376), v28, 3, 71, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
      }
      KeResetEvent((PRKEVENT)(v5 + 312));
      *(_BYTE *)(v5 + 352) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v42);
      UsbcAcquireRemoveLock(v5, 1601662800LL, gSetD0Tag);
      v31 = PoRequestPowerIrp(
              *(PDEVICE_OBJECT *)(v5 + 32),
              2u,
              (POWER_STATE)1,
              (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetD0,
              0LL,
              0LL);
      v8 = v31;
      if ( v31 == 259 )
        goto LABEL_59;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v32) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v5 + 1376),
          v32,
          8,
          72,
          (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
          v31);
      }
      if ( (int)AllocateWorkerIfNeeded(v5, (void (__fastcall *)(__int64, _QWORD))UnblockWorkBlockedOnPendingParentD0) < 0 )
        UnblockWorkBlockedOnPendingParentD0((char *)v5);
      UsbcReleaseRemoveLock(v5, (__int64)gSetD0Tag);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), gSetD0Tag, 0x20u);
      if ( v8 == -2147483631 )
      {
LABEL_59:
        v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
        if ( *(_BYTE *)(v5 + 352) )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
          *((_QWORD *)PeekContext + 45) = DispatchPdoSetPower_SetParentD0Completion;
          v33 = PeekContext + 344;
          *((_QWORD *)PeekContext + 42) = a2;
          v34 = *(_QWORD **)(v5 + 368);
          if ( *v34 != v5 + 360 )
            __fastfail(3u);
          *v33 = v5 + 360;
          v8 = 259;
          *((_QWORD *)PeekContext + 44) = v34;
          *v34 = v33;
          *(_QWORD *)(v5 + 368) = v33;
          v41 = 0;
        }
        else
        {
          v8 = -1073741668;
          if ( *(_DWORD *)(v5 + 4) == 1 )
            v8 = 0;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v30);
        if ( !v41 )
          goto LABEL_88;
        goto LABEL_79;
      }
      v24 = (volatile signed __int32 *)(v5 + 896);
    }
LABEL_79:
    if ( *(_BYTE *)(v5 + 1384) != 1 )
    {
      AcquireMutex((PVOID)(v5 + 904));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1376), v35, v36, 56);
      if ( _InterlockedExchangeAdd(v24, 0xFFFFFFFF) == 1 )
      {
        v37 = *(_DWORD *)(v5 + 856);
        if ( (unsigned int)(v37 - 2) <= 1 )
        {
          *(_DWORD *)(v5 + 856) = 1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v35) = 4;
            WPP_RECORDER_SF_qLL(
              *(_QWORD *)(v5 + 1376),
              v35,
              7,
              57,
              (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
              *(_QWORD *)(v5 + 32),
              v37,
              1);
          }
          StartIdleTimer(v5, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
    }
LABEL_88:
    if ( v8 == 259 )
      return (unsigned int)v8;
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v26) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v5 + 1376),
        v26,
        3,
        65,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *((_QWORD *)PeekContext + 28),
        a2);
    }
    v38 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
    *((_DWORD *)PeekContext + 4) = 1;
    PoSetPowerState(v38, *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    CompleteFunctionIdleIrp(PeekContext);
    if ( !*(_BYTE *)(v5 + 1370) )
      return 0;
    v19 = 2LL;
LABEL_34:
    LockSendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, a2, v19);
    return 259;
  }
  if ( *(_DWORD *)(v3 + 24) != 2 && (unsigned int)(*(_DWORD *)(v3 + 24) - 3) >= 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v5 + 1376),
        v9,
        3,
        69,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *((_QWORD *)PeekContext + 28),
        *(_DWORD *)(v3 + 24));
    }
    return *(unsigned int *)(a2 + 48);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1376), v9, a3, 66);
  if ( *(_DWORD *)(v3 + 24) == 4 && !PeekContext[116] )
  {
    v10 = *((_QWORD *)PeekContext + 29);
    v11 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
    v12 = v11;
    if ( v11 )
    {
      v11->IoStatus.Status = -1073741101;
      if ( *(_BYTE *)(v10 + 1370) )
      {
        CancelRemoteWakeNotificationIrp(PeekContext, v11);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v9) = 4;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(v10 + 1376),
            v9,
            3,
            21,
            (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
            (char)v11,
            *((_QWORD *)PeekContext + 28),
            211);
        }
        IofCompleteRequest(v12, 0);
        UsbcReleaseRemoveLock(v10, (__int64)v12);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v10 + 200), v12, 0x20u);
      }
      CheckParentWaitWake(*((PVOID *)PeekContext + 29));
    }
    if ( !PeekContext[302] )
      CompleteFunctionIdleIrp(PeekContext);
  }
  v13 = *((_DWORD *)PeekContext + 4);
  *((_DWORD *)PeekContext + 28) = 1;
  if ( v13 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(v5 + 1376),
        v9,
        3,
        67,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v13);
    }
    return 0;
  }
  *((_DWORD *)PeekContext + 4) = *(_DWORD *)(v3 + 24);
  if ( (unsigned int)(*(_DWORD *)(v3 + 32) - 2) <= 4 )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    if ( !PeekContext[300]
      && (int)AllocateWorker(v5, SetSelectiveSuspendRegistryFlag, PeekContext) < 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1376), v15, 3, 68, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
    }
  }
  v16 = 0;
  v8 = 0;
  PoSetPowerState(*((PDEVICE_OBJECT *)PeekContext + 28), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
  if ( *(_BYTE *)(v5 + 1370) )
  {
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 400));
    v18 = (char *)*((_QWORD *)PeekContext + 12);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 400), v17);
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    LOBYTE(v16) = v18 != PeekContext + 96;
    v19 = v16;
    goto LABEL_34;
  }
  v20 = SetPdoIdle(v5, (__int64)PeekContext, 2, 1u, 1);
  if ( !v14 && v20 )
    ResumeIdleTimer(v5);
  return (unsigned int)v8;
}
