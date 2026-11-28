/*
 * XREFs of LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F7F8
 * Callers:
 *     ParentIdleNotificationCallback @ 0x1C00081E0 (ParentIdleNotificationCallback.c)
 *     DispatchPdoPnp @ 0x1C0022700 (DispatchPdoPnp.c)
 *     PdoRemoveDevice @ 0x1C002C354 (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0004330 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0006750 (WPP_RECORDER_SF_qq.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C001624C (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 */

__int64 __fastcall LockSyncSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, unsigned int a3)
{
  NTSTATUS v6; // ebp
  BOOL v7; // r13d
  KIRQL v8; // al
  _QWORD **v9; // rsi
  _QWORD *v10; // rcx
  KIRQL v11; // bl
  _QWORD *v12; // rax
  PIRP *v13; // r14
  unsigned int *v14; // rbx
  struct _KEVENT *Event; // [rsp+88h] [rbp+10h]

  Event = (struct _KEVENT *)(a2 + 52);
  v6 = KeWaitForSingleObject(a2 + 52, Executive, 0, 0, 0LL);
  if ( !v6 )
  {
    v6 = SyncSendSetFeatureControlRequestForFunctionSuspend(a1, a2, a3);
    v7 = v6 >= 0;
    v8 = KeAcquireSpinLockRaiseToDpc(a2 + 55);
    v9 = (_QWORD **)(a2 + 56);
    while ( 1 )
    {
      v10 = *v9;
      v11 = v8;
      if ( *v9 == v9 )
        break;
      if ( (_QWORD **)v10[1] != v9 || (v12 = (_QWORD *)*v10, *(_QWORD **)(*v10 + 8LL) != v10) )
        __fastfail(3u);
      v13 = (PIRP *)(v10 - 2);
      *v9 = v12;
      v12[1] = v9;
      KeReleaseSpinLock(a2 + 55, v11);
      v14 = (unsigned int *)(v13 + 1);
      if ( !v7 || *v14 != a3 )
      {
        if ( (int)SyncSendSetFeatureControlRequestForFunctionSuspend(a1, a2, *v14) >= 0 )
        {
          a3 = *v14;
          v7 = 1;
        }
        else if ( (*v13)->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qq(
              a2[49],
              2u,
              3u,
              0x55u,
              (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
              a2[28],
              *(_QWORD *)(a2[48] + 40LL));
          IoCancelIrp(*(PIRP *)(a2[48] + 40LL));
        }
      }
      PoStartNextPowerIrp(*v13);
      (*v13)->IoStatus.Status = 0;
      IofCompleteRequest(*v13, 0);
      UsbcReleaseRemoveLock(a1, (__int64)*v13);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), *v13, 0x20u);
      ExFreePoolWithTag(v13, 0x43627355u);
      v8 = KeAcquireSpinLockRaiseToDpc(a2 + 55);
    }
    KeSetEvent(Event, 0, 0);
    KeReleaseSpinLock(a2 + 55, v11);
  }
  return (unsigned int)v6;
}
