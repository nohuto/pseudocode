/*
 * XREFs of DispatchPdoSetPower @ 0x1C00056A0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     AllocateWorkerIfNeeded @ 0x1C000284C (AllocateWorkerIfNeeded.c)
 *     SetPdoIdle @ 0x1C0002D38 (SetPdoIdle.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003E10 (UsbcReleaseRemoveLock.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003EC0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CancelFdoIdleIrp @ 0x1C0005270 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C00060F0 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C0006210 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0006340 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_q @ 0x1C00063F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00064B0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00065A0 (WPP_RECORDER_SF_qq.c)
 *     StartIdleTimer @ 0x1C0006680 (StartIdleTimer.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     UsbcAcquireRemoveLock @ 0x1C0006AF0 (UsbcAcquireRemoveLock.c)
 *     AllocateWorker @ 0x1C000C5B0 (AllocateWorker.c)
 *     ResumeIdleTimer @ 0x1C000D028 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D3A0 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F20C (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0012BA4 (WPP_RECORDER_SF_qD_ea_1C0012BA4.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0012CD4 (WPP_RECORDER_SF_qqd.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C00143C4 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C001451C (CheckParentWaitWake.c)
 *     StopIdleTimer @ 0x1C0029E40 (StopIdleTimer.c)
 */

__int64 __fastcall DispatchPdoSetPower(char *PeekContext, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbp
  __int64 v6; // r13
  int v7; // ecx
  int v8; // ebx
  int v9; // ecx
  __int64 v10; // r15
  PIRP v11; // rax
  _IRP *v12; // rbx
  int v13; // eax
  int v14; // edx
  char v15; // di
  unsigned int v16; // r15d
  KIRQL v17; // al
  char *v18; // rdi
  __int64 v19; // r9
  char v20; // al
  PIRP v21; // rax
  int v22; // edx
  int v23; // r8d
  int v24; // ecx
  int v25; // edx
  KSPIN_LOCK *v26; // rbx
  KIRQL v27; // al
  int v28; // edx
  int v29; // edx
  NTSTATUS v30; // eax
  int v31; // edx
  KIRQL v32; // r8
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
  v6 = a2;
  v7 = *(_DWORD *)(v3 + 16);
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1368), a2, a3, 63);
    return 0;
  }
  if ( v7 != 1 )
    return *(unsigned int *)(a2 + 48);
  v9 = *(_DWORD *)(v3 + 24);
  if ( v9 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v5 + 1368),
        a2,
        3,
        64,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v6);
    }
    SetPdoIdle(v5, (__int64)PeekContext, 2, 0, 1);
    if ( *(_BYTE *)(v5 + 1362) )
    {
      v21 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      if ( v21 )
        CancelRemoteWakeNotificationIrp(PeekContext, v21);
    }
    v8 = 0;
    if ( *(_BYTE *)(v5 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(v5 + 904));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v22, v23, 58);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
      v24 = *(_DWORD *)(v5 + 856);
      v40 = v24;
      if ( ((v24 - 1) & 0xFFFFFFFD) == 0 )
      {
        *(_DWORD *)(v5 + 856) = 2;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v22) = 4;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(v5 + 1368),
            v22,
            7,
            59,
            (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
            *(_QWORD *)(v5 + 32),
            v24,
            2);
          v24 = v40;
        }
        if ( v24 == 1 )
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
        LOBYTE(v25) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v5 + 1368),
          v25,
          3,
          63,
          (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
          *(_QWORD *)(v5 + 32));
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v25) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v5 + 1368),
          v25,
          3,
          62,
          (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
          *(_QWORD *)(v5 + 32));
      }
      v26 = (KSPIN_LOCK *)(v5 + 344);
      v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
      v42 = v27;
      if ( *(_DWORD *)(v5 + 336) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v27);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v29) = 4;
          WPP_RECORDER_SF_(
            *(_QWORD *)(v5 + 1368),
            v29,
            3,
            70,
            (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
        }
LABEL_67:
        v32 = KeAcquireSpinLockRaiseToDpc(v26);
        if ( *(_BYTE *)(v5 + 352) )
        {
          *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
          *((_QWORD *)PeekContext + 45) = DispatchPdoSetPower_SetParentD0Completion;
          v33 = PeekContext + 344;
          *((_QWORD *)PeekContext + 42) = v6;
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
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v32);
        if ( !v41 )
          goto LABEL_87;
        goto LABEL_78;
      }
      *(_DWORD *)(v5 + 336) = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v28) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v28, 3, 71, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
      }
      KeResetEvent((PRKEVENT)(v5 + 312));
      *(_BYTE *)(v5 + 352) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v42);
      UsbcAcquireRemoveLock(v5, 1601662800LL, gSetD0Tag);
      v30 = PoRequestPowerIrp(
              *(PDEVICE_OBJECT *)(v5 + 32),
              2u,
              (POWER_STATE)1,
              (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetD0,
              0LL,
              0LL);
      v8 = v30;
      if ( v30 == 259 )
        goto LABEL_66;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v31) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v5 + 1368),
          v31,
          8,
          72,
          (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
          v30);
      }
      if ( (int)AllocateWorkerIfNeeded(v5, (void (__fastcall *)(__int64, _QWORD))UnblockWorkBlockedOnPendingParentD0) < 0 )
        UnblockWorkBlockedOnPendingParentD0((char *)v5);
      UsbcReleaseRemoveLock(v5, (__int64)gSetD0Tag);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), gSetD0Tag, 0x20u);
      if ( v8 == -2147483631 )
      {
LABEL_66:
        v26 = (KSPIN_LOCK *)(v5 + 344);
        goto LABEL_67;
      }
    }
LABEL_78:
    if ( *(_BYTE *)(v5 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(v5 + 904));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v35, v36, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1 )
      {
        v37 = *(_DWORD *)(v5 + 856);
        if ( (unsigned int)(v37 - 2) <= 1 )
        {
          *(_DWORD *)(v5 + 856) = 1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v35) = 4;
            WPP_RECORDER_SF_qLL(
              *(_QWORD *)(v5 + 1368),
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
LABEL_87:
    if ( v8 == 259 )
      return (unsigned int)v8;
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v25) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v5 + 1368),
        v25,
        3,
        65,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v6);
    }
    v38 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
    *((_DWORD *)PeekContext + 4) = 1;
    PoSetPowerState(v38, *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    CompleteFunctionIdleIrp(PeekContext);
    if ( !*(_BYTE *)(v5 + 1362) )
      return 0;
    v19 = 2LL;
LABEL_30:
    LockSendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, v6, v19);
    return 259;
  }
  if ( (unsigned int)(v9 - 2) > 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v5 + 1368),
        a2,
        3,
        69,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v9);
    }
    return *(unsigned int *)(v6 + 48);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1368), a2, a3, 66);
      v9 = *(_DWORD *)(v3 + 24);
    }
    if ( v9 == 4 && !PeekContext[116] )
    {
      v10 = *((_QWORD *)PeekContext + 29);
      v11 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      v12 = v11;
      if ( v11 )
      {
        v11->IoStatus.Status = -1073741101;
        if ( *(_BYTE *)(v10 + 1362) )
        {
          CancelRemoteWakeNotificationIrp(PeekContext, v11);
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a2) = 4;
            WPP_RECORDER_SF_qqd(
              *(_QWORD *)(v10 + 1368),
              a2,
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
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(v5 + 1368),
          a2,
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
      v15 = 1;
    }
    else
    {
      if ( !PeekContext[300]
        && (int)AllocateWorker(v5, SetSelectiveSuspendRegistryFlag, PeekContext) < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v14) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v14, 3, 68, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
      }
      v15 = 0;
    }
    v16 = 0;
    v8 = 0;
    PoSetPowerState(*((PDEVICE_OBJECT *)PeekContext + 28), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    if ( *(_BYTE *)(v5 + 1362) )
    {
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 400));
      v18 = (char *)*((_QWORD *)PeekContext + 12);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 400), v17);
      *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
      LOBYTE(v16) = v18 != PeekContext + 96;
      v19 = v16;
      goto LABEL_30;
    }
    v20 = SetPdoIdle(v5, (__int64)PeekContext, 2, 1u, 1);
    if ( !v15 && v20 )
      ResumeIdleTimer(v5);
  }
  return (unsigned int)v8;
}
