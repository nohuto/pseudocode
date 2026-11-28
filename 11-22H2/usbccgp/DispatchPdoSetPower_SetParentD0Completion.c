/*
 * XREFs of DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006D20
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0004330 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0006750 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0008C40 (WPP_RECORDER_SF_qd.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F64C (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 */

void __fastcall DispatchPdoSetPower_SetParentD0Completion(char *PeekContext, _IRP *Tag, int a3)
{
  __int64 v3; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // r14
  PIRP v9; // rax
  int v10; // edx
  _IRP *v11; // rbp
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 **v14; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v3 = *((_QWORD *)PeekContext + 29);
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  if ( a3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(v3 + 1368),
      4u,
      3u,
      0x3Eu,
      (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
      *((_QWORD *)PeekContext + 28),
      Tag);
  v7 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
  *((_DWORD *)PeekContext + 4) = 1;
  PoSetPowerState(v7, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  v8 = *((_QWORD *)PeekContext + 29);
  v9 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 120), PeekContext);
  v11 = v9;
  if ( v9 )
  {
    v9->IoStatus.Status = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v8 + 1368),
        v10,
        7,
        33,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        (char)v9,
        0);
    }
    IofCompleteRequest(v11, 0);
    UsbcReleaseRemoveLock(v8, (__int64)v11);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), v11, 0x20u);
  }
  if ( *(_BYTE *)(v3 + 1362) )
  {
    LockSendSetFeatureControlRequestForFunctionSuspend(v3, PeekContext, Tag, 2LL);
  }
  else
  {
    PoStartNextPowerIrp(Tag);
    Tag->IoStatus.Status = 0;
    IofCompleteRequest(Tag, 0);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &LockHandle);
    v12 = *(__int64 **)(v3 + 232);
    if ( v12 != (__int64 *)(v3 + 232) )
    {
      while ( 1 )
      {
        v13 = (__int64 *)*v12;
        if ( (_IRP *)v12[3] == Tag )
          break;
        v12 = (__int64 *)*v12;
        if ( v13 == (__int64 *)(v3 + 232) )
          goto LABEL_13;
      }
      if ( (__int64 *)v13[1] != v12 || (v14 = (__int64 **)v12[1], *v14 != v12) )
        __fastfail(3u);
      *v14 = v13;
      v13[1] = (__int64)v14;
      ExFreePoolWithTag(v12 - 1, 0x43627355u);
    }
LABEL_13:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), Tag, 0x20u);
  }
}
