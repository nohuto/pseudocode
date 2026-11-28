/*
 * XREFs of LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000F64C
 * Callers:
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006D20 (DispatchPdoSetPower_SetParentD0Completion.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0004330 (UsbcReleaseRemoveLock.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0015FD0 (SendSetFeatureControlRequestForFunctionSuspend.c)
 */

void __fastcall LockSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, __int64 a2, _IRP *a3, unsigned int a4)
{
  KSPIN_LOCK *v4; // rdi
  void *v9; // r12
  KIRQL v10; // si
  __int64 v11; // rcx
  __int64 Pool2; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp+10h] BYREF

  Timeout.QuadPart = 0LL;
  v4 = (KSPIN_LOCK *)(a2 + 440);
  v9 = (void *)(a2 + 416);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 440));
  if ( KeWaitForSingleObject(v9, Executive, 0, 0, &Timeout) )
  {
    v11 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 512 )
      v11 = 64LL;
    Pool2 = ExAllocatePool2(v11, 32LL, 1130525525LL);
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 8) = a4;
      *(_QWORD *)Pool2 = a3;
      v13 = (_QWORD *)(Pool2 + 16);
      v14 = *(_QWORD **)(a2 + 456);
      if ( *v14 != a2 + 448 )
        __fastfail(3u);
      *v13 = a2 + 448;
      v13[1] = v14;
      *v14 = v13;
      *(_QWORD *)(a2 + 456) = v13;
    }
    else
    {
      PoStartNextPowerIrp(a3);
      a3->IoStatus.Status = 0;
      KeReleaseSpinLock(v4, v10);
      IofCompleteRequest(a3, 0);
      v10 = KeAcquireSpinLockRaiseToDpc(v4);
      UsbcReleaseRemoveLock(a1, (__int64)a3);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
    }
    KeReleaseSpinLock(v4, v10);
  }
  else
  {
    KeReleaseSpinLock(v4, v10);
    SendSetFeatureControlRequestForFunctionSuspend(a1, a2, a3, a4);
    KeSetEvent((PRKEVENT)(a2 + 416), 0, 0);
  }
}
