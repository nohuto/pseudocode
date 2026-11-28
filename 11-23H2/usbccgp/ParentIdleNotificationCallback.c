/*
 * XREFs of ParentIdleNotificationCallback @ 0x1C0008270
 * Callers:
 *     <none>
 * Callees:
 *     ChangeIdleState @ 0x1C0002B6C (ChangeIdleState.c)
 *     FdoSendSetPowerRequest @ 0x1C0004470 (FdoSendSetPowerRequest.c)
 *     CancelFdoIdleIrp @ 0x1C0005590 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006720 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00067E0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00068C0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006B00 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_L @ 0x1C0008970 (WPP_RECORDER_SF_L.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0008A30 (CompleteAllFunctionIdleIrps.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FE58 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0016CA4 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     WaitForSignal @ 0x1C00244D0 (WaitForSignal.c)
 */

void __fastcall ParentIdleNotificationCallback(__int64 a1)
{
  _QWORD *v2; // r14
  __int64 *v3; // rsi
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // r12
  int v7; // ebx
  _DWORD *v8; // rcx
  __int64 v9; // rax
  _BYTE *v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // r14
  __int64 v15; // rax
  int v16; // edx
  int v17; // r9d
  int v18; // edx
  int v19; // edx
  int v20; // ebx
  KIRQL v21; // bl
  __int64 v22; // [rsp+30h] [rbp-68h]
  __int64 v23; // [rsp+38h] [rbp-60h]
  struct _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF
  int v25; // [rsp+A0h] [rbp+8h]
  _QWORD *v26; // [rsp+A8h] [rbp+10h]

  memset(&Event, 0, sizeof(Event));
  v2 = (_QWORD *)(a1 + 32);
  v3 = (__int64 *)(a1 + 1376);
  v26 = (_QWORD *)(a1 + 32);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    v26 = (_QWORD *)(a1 + 32);
  else
    WPP_RECORDER_SF_q(*v3, 4, 7, 37, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, *v2);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v5 = *(_DWORD *)(a1 + 856);
  v6 = v4;
  if ( ((v5 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_L(
        *v3,
        v5,
        7,
        38,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        *(_DWORD *)(a1 + 856));
    }
LABEL_10:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v6);
    return;
  }
  if ( *(_DWORD *)(a1 + 688) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_(*v3, v5, 7, 39, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
    }
    goto LABEL_10;
  }
  v7 = 4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qLL(
      *v3,
      4u,
      7u,
      0x37u,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *v2,
      1,
      4,
      *(_QWORD *)&Event.Header.Lock,
      Event.Header.WaitListHead.Flink,
      Event.Header.WaitListHead.Blink);
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 4;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  v8 = *(_DWORD **)(a1 + 128);
  v9 = 0LL;
  *(_DWORD *)(a1 + 688) = 4;
  v25 = 0;
  if ( *v8 )
  {
    v10 = (_BYTE *)(a1 + 1370);
    while ( 1 )
    {
      v11 = *(_QWORD *)&v8[2 * v9 + 2];
      v12 = *(_QWORD *)(v11 + 64) + 8LL;
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 64) + 304LL) & 0x17) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            *v3,
            4,
            7,
            40,
            (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v11 + 64) + 232LL));
          v10 = (_BYTE *)(a1 + 1370);
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v6);
          goto LABEL_31;
        }
        goto LABEL_30;
      }
      v13 = *(_QWORD *)(*(_QWORD *)(v11 + 64) + 296LL);
      v10 = (_BYTE *)(a1 + 1370);
      if ( v13 )
      {
        v14 = *(_QWORD **)(*(_QWORD *)(v13 + 184) + 32LL);
        KeClearEvent((PRKEVENT)(*(_QWORD *)(v11 + 64) + 208LL));
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v6);
        if ( !*v10 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qq(*v3, 4u, 8u, 0x29u, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, v14, *v14);
          ((void (__fastcall *)(_QWORD))*v14)(v14[1]);
        }
        v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
        if ( *(_BYTE *)(v12 + 301) )
        {
          v15 = *(_QWORD *)(v12 + 288);
          if ( v15 )
          {
            if ( *(_BYTE *)(v15 + 68) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_q(*v3, 4, 7, 42, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, v12);
              KeSetEvent((PRKEVENT)(v12 + 200), 0, 0);
              KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v6);
LABEL_31:
              if ( *v10 )
                goto LABEL_62;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v18) = 4;
                WPP_RECORDER_SF_(*v3, v18, 7, 48, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
              }
LABEL_61:
              CompleteAllFunctionIdleIrps(a1, 3221225760LL);
LABEL_62:
              CancelFdoIdleIrp(a1, 0);
              return;
            }
          }
        }
        KeSetEvent((PRKEVENT)(v12 + 200), 0, 0);
        if ( *(_DWORD *)(a1 + 688) != 4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = 43;
            goto LABEL_29;
          }
          goto LABEL_30;
        }
      }
      else if ( *v10 )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v11 + 64) + 392LL) + 59LL) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v6);
          LockSyncSendSetFeatureControlRequestForFunctionSuspend(a1, v12, 0LL);
          v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
          if ( *(_DWORD *)(a1 + 688) != 4 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v17 = 45;
LABEL_29:
              LOBYTE(v16) = 4;
              WPP_RECORDER_SF_(*v3, v16, 7, v17, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
            }
LABEL_30:
            KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v6);
            goto LABEL_31;
          }
        }
      }
      v8 = *(_DWORD **)(a1 + 128);
      v9 = (unsigned int)(v25 + 1);
      v25 = v9;
      if ( (unsigned int)v9 >= *v8 )
      {
        v7 = *(_DWORD *)(a1 + 688);
        v2 = v26;
        break;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = 5;
    LODWORD(v22) = v7;
    WPP_RECORDER_SF_qLL(*v3, 4u, 7u, 0x37u, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, *v2, v22, v23);
  }
  if ( *(_DWORD *)(a1 + 688) == 4 )
  {
    KeResetEvent((PRKEVENT)(a1 + 872));
  }
  else if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 5;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 5;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v6);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( *(_BYTE *)(a1 + 442) == 1 )
    v20 = DeriveParentIdlePowerStateFromChildrenIdleState(a1);
  else
    v20 = 4 - (*(_BYTE *)(a1 + 440) != 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v19) = 4;
    WPP_RECORDER_SF_L(*v3, v19, 7, 46, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, v20);
  }
  if ( (unsigned int)FdoSendSetPowerRequest(
                       (POWER_STATE)v20,
                       (void (__fastcall *)(PDEVICE_OBJECT, UCHAR, POWER_STATE, PVOID))PoCallbackIdleSetDx,
                       &Event,
                       a1) != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = v20;
      WPP_RECORDER_SF_qL(*v3, 2u, 8u, 0x2Fu, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, *v2, v22);
    }
    ChangeIdleState(a1, 1, 1);
    goto LABEL_61;
  }
  WaitForSignal(&Event);
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = 1;
    LODWORD(v22) = *(_DWORD *)(a1 + 688);
    WPP_RECORDER_SF_qLL(*v3, 4u, 7u, 0x37u, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids, *v2, v22, v23);
  }
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 1;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v21);
}
