/*
 * XREFs of ParentIdleNotificationCallback @ 0x1C000A520
 * Callers:
 *     <none>
 * Callees:
 *     ChangeIdleState @ 0x1C0002ADC (ChangeIdleState.c)
 *     FdoSendSetPowerRequest @ 0x1C0004310 (FdoSendSetPowerRequest.c)
 *     CancelFdoIdleIrp @ 0x1C0005270 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C00063F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00064B0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00065A0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007DA0 (CompleteAllFunctionIdleIrps.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F3B8 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0015CA4 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     WaitForSignal @ 0x1C0023420 (WaitForSignal.c)
 */

void __fastcall ParentIdleNotificationCallback(__int64 a1)
{
  int v2; // edx
  KIRQL v3; // bp
  int v4; // ebx
  _DWORD *v5; // rcx
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // r14
  __int64 v11; // rax
  int v12; // edx
  int v13; // edx
  int v14; // ebx
  int v15; // edx
  int v16; // edx
  int v17; // ebx
  KIRQL v18; // bl
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]
  struct _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      4,
      7,
      37,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a1 + 32));
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( ((*(_DWORD *)(a1 + 856) - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v2,
        7,
        38,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        *(_DWORD *)(a1 + 856));
    }
LABEL_9:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v3);
    return;
  }
  if ( *(_DWORD *)(a1 + 688) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v2, 7, 39, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
    }
    goto LABEL_9;
  }
  v4 = 4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0x37u,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a1 + 32),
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
  }
  v5 = *(_DWORD **)(a1 + 128);
  v6 = 0LL;
  *(_DWORD *)(a1 + 688) = 4;
  if ( *v5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)&v5[2 * v6 + 2];
      v8 = *(_QWORD *)(v7 + 64) + 8LL;
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 64) + 304LL) & 0x17) == 0 )
        break;
      v9 = *(_QWORD *)(*(_QWORD *)(v7 + 64) + 296LL);
      if ( v9 )
      {
        v10 = *(_QWORD **)(*(_QWORD *)(v9 + 184) + 32LL);
        KeClearEvent((PRKEVENT)(*(_QWORD *)(v7 + 64) + 208LL));
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v3);
        if ( !*(_BYTE *)(a1 + 1362) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a1 + 1368),
              4u,
              8u,
              0x29u,
              (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
              v10,
              *v10);
          ((void (__fastcall *)(_QWORD))*v10)(v10[1]);
        }
        v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
        if ( *(_BYTE *)(v8 + 301) )
        {
          v11 = *(_QWORD *)(v8 + 288);
          if ( v11 )
          {
            if ( *(_BYTE *)(v11 + 68) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_q(
                  *(_QWORD *)(a1 + 1368),
                  4,
                  7,
                  42,
                  (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
                  v8);
              KeSetEvent((PRKEVENT)(v8 + 200), 0, 0);
              goto LABEL_43;
            }
          }
        }
        KeSetEvent((PRKEVENT)(v8 + 200), 0, 0);
        if ( *(_DWORD *)(a1 + 688) != 4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v12) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v12,
              7,
              43,
              (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
          }
          goto LABEL_43;
        }
      }
      else if ( *(_BYTE *)(a1 + 1362) )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 64) + 392LL) + 59LL) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v3);
          LockSyncSendSetFeatureControlRequestForFunctionSuspend(a1, v8, 0LL);
          v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
          if ( *(_DWORD *)(a1 + 688) != 4 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v13) = 4;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 1368),
                v13,
                7,
                45,
                (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
            }
            goto LABEL_43;
          }
        }
      }
      v5 = *(_DWORD **)(a1 + 128);
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *v5 )
      {
        v4 = *(_DWORD *)(a1 + 688);
        goto LABEL_31;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1368),
        4,
        7,
        40,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 232LL));
LABEL_43:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v3);
    if ( *(_BYTE *)(a1 + 1362) )
      goto LABEL_57;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v15, 7, 48, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
    }
LABEL_56:
    CompleteAllFunctionIdleIrps(a1, -1073741536);
LABEL_57:
    CancelFdoIdleIrp(a1, 0);
    return;
  }
LABEL_31:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = 5;
    LODWORD(v19) = v4;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0x37u,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a1 + 32),
      v19,
      v20);
    v4 = *(_DWORD *)(a1 + 688);
  }
  v14 = v4 - 4;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      *(_DWORD *)(a1 + 688) = 5;
      KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
    }
  }
  else
  {
    KeResetEvent((PRKEVENT)(a1 + 872));
  }
  *(_DWORD *)(a1 + 688) = 5;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v3);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( *(_BYTE *)(a1 + 442) == 1 )
    v17 = DeriveParentIdlePowerStateFromChildrenIdleState(a1);
  else
    v17 = 4 - (*(_BYTE *)(a1 + 440) != 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v16) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v16,
      7,
      46,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      v17);
  }
  if ( (unsigned int)FdoSendSetPowerRequest(
                       (POWER_STATE)v17,
                       (void (__fastcall *)(PDEVICE_OBJECT, UCHAR, POWER_STATE, PVOID))PoCallbackIdleSetDx,
                       &Event,
                       a1) != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v17;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x2Fu,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        *(_QWORD *)(a1 + 32),
        v19);
    }
    ChangeIdleState(a1, 1, 1);
    goto LABEL_56;
  }
  WaitForSignal(&Event);
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = 1;
    LODWORD(v19) = *(_DWORD *)(a1 + 688);
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0x37u,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a1 + 32),
      v19,
      v20);
  }
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 1;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v18);
}
